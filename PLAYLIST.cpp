#include <iostream>
#include "PLAYLIST.h"

using namespace std;

static void printSong(adr_music q){
    cout << "  -----------------------" << endl;
    cout << "  ID Lagu    : " << q->infoMusic.songID << endl;
    cout << "  Judul      : " << q->infoMusic.title << endl;
    cout << "  Artis      : " << q->infoMusic.artist << endl;
    cout << "  Durasi     : " << q->infoMusic.duration << " Detik" << endl;
    cout << "  Pendengar  : " << q->infoMusic.total_audience << endl;
}

void printPlaylist(adr_playList p){
    cout << "=============================" << endl;
    cout << "ID Playlist  : " << p->infoPlaylist.playlistID << endl;
    cout << "Nama         : " << p->infoPlaylist.playlist_name << endl;
    cout << "Creator      : " << p->infoPlaylist.creator << endl;
    cout << "Deskripsi    : " << p->infoPlaylist.description << endl;

    adr_music q = p->firstMusic;
    if (q == nullptr){
        cout << "  (Belum ada lagu)" << endl;
    }
    while (q != nullptr){
        printSong(q);
        q = q->next;
    }
}

void createPlaylist(ListPlaylist &L){
    L.first = nullptr;
}

bool isEmptyPlaylist(ListPlaylist L){
    return L.first == nullptr;
}

bool isEmptyMusic(adr_playList p){
    return p->firstMusic == nullptr;
}

adr_playList createPlaylist(string creator, string playlist_name, string description){
    static int idCounter = 1;
    adr_playList pl = new elm_playList;
    pl->infoPlaylist.playlistID = idCounter++;
    pl->infoPlaylist.creator = creator;
    pl->infoPlaylist.playlist_name = playlist_name;
    pl->infoPlaylist.description = description;
    pl->next = nullptr;
    pl->firstMusic = nullptr;
    return pl;
}

adr_music createMusic(string title, string artist, int duration, int total_audience){
    static int idCounter = 1;
    adr_music m = new elm_music;
    m->infoMusic.songID = idCounter++;
    m->infoMusic.title = title;
    m->infoMusic.artist = artist;
    m->infoMusic.duration = duration;
    m->infoMusic.total_audience = total_audience;
    m->next = nullptr;
    return m;
}

void insertPlaylist(ListPlaylist &L, adr_playList p){
    if(isEmptyPlaylist(L)){
        L.first = p;
    }else {
        adr_playList temp = L.first;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = p;
    }
}

void insertMusic(adr_playList &p, adr_music q){
    if (isEmptyMusic(p)){
        p->firstMusic = q;
    } else {
        adr_music temp = p->firstMusic;
        while (temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = q;
    }
}

bool deletePlaylist(ListPlaylist &L, int playlistID){
    adr_playList prev = nullptr;
    adr_playList p = L.first;

    while (p != nullptr && p->infoPlaylist.playlistID != playlistID){
        prev = p;
        p = p->next;
    }
    if (p == nullptr){
        return false;
    }

    if (prev == nullptr){
        L.first = p->next;
    } else {
        prev->next = p->next;
    }

    adr_music q = p->firstMusic;
    while (q != nullptr){
        adr_music del = q;
        q = q->next;
        delete del;
    }
    delete p;
    return true;
}

bool deleteMusic(adr_playList &p, int songID){
    adr_music prev = nullptr;
    adr_music q = p->firstMusic;

    while (q != nullptr && q->infoMusic.songID != songID){
        prev = q;
        q = q->next;
    }
    if (q == nullptr){
        return false;
    }

    if (prev == nullptr){
        p->firstMusic = q->next;
    } else {
        prev->next = q->next;
    }
    delete q;
    return true;
}

adr_playList findPlaylist(ListPlaylist L, int playlistID){
    adr_playList p = L.first;
    while (p != nullptr){
        if (p->infoPlaylist.playlistID == playlistID){
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

adr_music findMusic(ListPlaylist L, int songID, adr_playList &parent){
    adr_playList p = L.first;
    while (p != nullptr){
        adr_music q = p->firstMusic;
        while (q != nullptr){
            if (q->infoMusic.songID == songID){
                parent = p;
                return q;
            }
            q = q->next;
        }
        p = p->next;
    }
    parent = nullptr;
    return nullptr;
}

void printAll(ListPlaylist L){
    if (isEmptyPlaylist(L)){
        cout << "Tidak ada playlist." << endl;
    } else {
        adr_playList pl = L.first;
        while (pl != nullptr){
            printPlaylist(pl);
            pl = pl->next;
        }
    }
}

void printByPlaylistId(ListPlaylist L, int x){
    if (isEmptyPlaylist(L)){
        cout << "Tidak ada Playlist" << endl;
        return;
    }
    adr_playList p = findPlaylist(L, x);
    if (p == nullptr){
        cout << "Playlist dengan ID " << x << " tidak ditemukan." << endl;
    } else {
        printPlaylist(p);
    }
}

void printByPlaylistName(ListPlaylist L, string x){
    if (isEmptyPlaylist(L)){
        cout << "Tidak ada Playlist" << endl;
        return;
    }
    bool found = false;
    adr_playList p = L.first;
    while (p != nullptr){
        if (p->infoPlaylist.playlist_name == x){
            printPlaylist(p);
            found = true;
        }
        p = p->next;
    }
    if (!found){
        cout << "Playlist dengan nama \"" << x << "\" tidak ditemukan." << endl;
    }
}

void findSongByDuration(ListPlaylist L, int x){
    if (isEmptyPlaylist(L)){
        cout << "Playlist Kosong" << endl;
        return;
    }
    bool found = false;
    adr_playList p = L.first;
    while (p != nullptr){
        adr_music q = p->firstMusic;
        while (q != nullptr){
            if (q->infoMusic.duration == x){
                cout << "  Playlist   : " << p->infoPlaylist.playlist_name << endl;
                printSong(q);
                found = true;
            }
            q = q->next;
        }
        p = p->next;
    }
    if (!found){
        cout << "Tidak ada lagu dengan durasi " << x << " detik." << endl;
    }
}

void showTotalAudienceSong(ListPlaylist L) {
    int n = 0;
    for (adr_playList p = L.first; p != nullptr; p = p->next)
        for (adr_music q = p->firstMusic; q != nullptr; q = q->next)
            n++;

    if (n == 0){
        cout << "Belum ada lagu." << endl;
        return;
    }

    adr_music *songs = new adr_music[n];
    adr_playList *owners = new adr_playList[n];

    int idx = 0;
    for (adr_playList p = L.first; p != nullptr; p = p->next){
        for (adr_music q = p->firstMusic; q != nullptr; q = q->next){
            songs[idx] = q;
            owners[idx] = p;
            idx++;
        }
    }

    for (int i = 0; i < n - 1; i++){
        int maxIdx = i;
        for (int j = i + 1; j < n; j++){
            if (songs[j]->infoMusic.total_audience > songs[maxIdx]->infoMusic.total_audience){
                maxIdx = j;
            }
        }
        adr_music tm = songs[i];       songs[i] = songs[maxIdx];       songs[maxIdx] = tm;
        adr_playList tp = owners[i];   owners[i] = owners[maxIdx];     owners[maxIdx] = tp;
    }

    cout << "\n=== RANKING TOTAL AUDIENCE SONG (DESCENDING) ===\n";
    for (int i = 0; i < n; i++){
        cout << "#" << (i + 1) << endl;
        cout << "Judul          : " << songs[i]->infoMusic.title << endl;
        cout << "Artis          : " << songs[i]->infoMusic.artist << endl;
        cout << "Playlist       : " << owners[i]->infoPlaylist.playlist_name << endl;
        cout << "Total Audience : " << songs[i]->infoMusic.total_audience << endl;
        cout << "-------------------------" << endl;
    }

    delete[] songs;
    delete[] owners;
}
