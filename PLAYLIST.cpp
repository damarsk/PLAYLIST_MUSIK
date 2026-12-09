#include <iostream>
#include "PLAYLIST.h"

using namespace std;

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

void printAll(ListPlaylist L){
    if (isEmptyPlaylist(L)){
        cout << "Tidak ada playlist." << endl;
    } else {
        adr_playList pl = L.first;
        while (pl != nullptr){
            cout << "=============================" << endl;
            cout << "ID Playlist  : " << pl->infoPlaylist.playlistID << endl;
            cout << "Nama         : " << pl->infoPlaylist.playlist_name << endl;
            cout << "Creator      : " << pl->infoPlaylist.creator << endl;
            cout << "Deskripsi    : " << pl->infoPlaylist.description << endl;

            adr_music q = pl->firstMusic;
            if (q == nullptr){
                cout << "  (Belum ada lagu)" << endl;
            }
            while (q != nullptr){
                cout << "  -----------------------" << endl;
                cout << "  ID Lagu    : " << q->infoMusic.songID << endl;
                cout << "  Judul      : " << q->infoMusic.title << endl;
                cout << "  Artis      : " << q->infoMusic.artist << endl;
                cout << "  Durasi     : " << q->infoMusic.duration << " Detik" << endl;
                cout << "  Pendengar  : " << q->infoMusic.total_audience << endl;
                q = q->next;
            }
            pl = pl->next;
        }
    }
}

void printByPlaylistId(ListPlaylist L, int x){
    if(isEmptyPlaylist(L)){
        cout << "Tidak ada Playlist" << endl;
    }else {
        adr_playList p = L.first;
        if(p->infoPlaylist.playlistID == x){
            while(p != nullptr){
                cout << "=============================" << endl;
                cout << "ID Playlist  : " << p->infoPlaylist.playlistID << endl;
                cout << "Nama         : " << p->infoPlaylist.playlist_name << endl;
                cout << "Creator      : " << p->infoPlaylist.creator << endl;
                cout << "Deskripsi    : " << p->infoPlaylist.description << endl;

                adr_music q = p->firstMusic;
                if(q == nullptr){
                    cout << "  (Belum ada lagu)" << endl;
                }

                while (q != nullptr){
                    cout << "  -----------------------" << endl;
                    cout << "  ID Lagu    : " << q->infoMusic.songID << endl;
                    cout << "  Judul      : " << q->infoMusic.title << endl;
                    cout << "  Artis      : " << q->infoMusic.artist << endl;
                    cout << "  Durasi     : " << q->infoMusic.duration << " Detik" << endl;
                    cout << "  Pendengar  : " << q->infoMusic.total_audience << endl;

                    q = q->next;
                }
                p = p->next;
            }
        }
    }
}

void printByPlaylistName(ListPlaylist L, string x){
    if(isEmptyPlaylist(L)){
        cout << "Tidak ada Playlist" << endl;
    }else {
        adr_playList p = L.first;
        if(p->infoPlaylist.playlist_name == x){
            while(p != nullptr){
                cout << "=============================" << endl;
                cout << "ID Playlist  : " << p->infoPlaylist.playlistID << endl;
                cout << "Nama         : " << p->infoPlaylist.playlist_name << endl;
                cout << "Creator      : " << p->infoPlaylist.creator << endl;
                cout << "Deskripsi    : " << p->infoPlaylist.description << endl;

                adr_music q = p->firstMusic;
                if(q == nullptr){
                    cout << "  (Belum ada lagu)" << endl;
                }

                while (q != nullptr){
                    cout << "  -----------------------" << endl;
                    cout << "  ID Lagu    : " << q->infoMusic.songID << endl;
                    cout << "  Judul      : " << q->infoMusic.title << endl;
                    cout << "  Artis      : " << q->infoMusic.artist << endl;
                    cout << "  Durasi     : " << q->infoMusic.duration << " Detik" << endl;
                    cout << "  Pendengar  : " << q->infoMusic.total_audience << endl;

                    q = q->next;
                }
                p = p->next;
            }
        }
    }
}

void findSongByDuration(ListPlaylist L, int x){
    if(isEmptyPlaylist(L)){
        cout << "Playlist Kosong" << endl;
    }else{
        adr_playList p = L.first;
        while(p != nullptr){
            adr_music q = p->firstMusic;
            while(q != nullptr){
                if(q->infoMusic.duration == x){
                    cout << "  -----------------------" << endl;
                    cout << "  ID Lagu    : " << q->infoMusic.songID << endl;
                    cout << "  Judul      : " << q->infoMusic.title << endl;
                    cout << "  Artis      : " << q->infoMusic.artist << endl;
                    cout << "  Durasi     : " << q->infoMusic.duration << " Detik" << endl;
                    cout << "  Pendengar  : " << q->infoMusic.total_audience << endl;
                }
            }
            q = q->next;
        }
        p = p->next;
    }
}

void showTotalAudienceSong(ListPlaylist L) {
    adr_playList p1 = L.first;

    while (p1 != nullptr) {
        adr_music q1 = p1->firstMusic;

        while (q1 != nullptr) {
            adr_playList p2 = p1;
            adr_music max = q1;

            // Mencari musik dengan audience terbesar
            while (p2 != nullptr) {
                adr_music q2;

                if (p2 == p1) {
                    q2 = q1->next;
                } else {
                    q2 = p2->firstMusic;
                }

                while (q2 != nullptr) {
                    if (q2->infoMusic.total_audience >
                        max->infoMusic.total_audience) {
                        max = q2;
                    }

                    q2 = q2->next;
                }

                p2 = p2->next;
            }

            // Tukar informasi musik
            music temp = q1->infoMusic;
            q1->infoMusic = max->infoMusic;
            max->infoMusic = temp;

            q1 = q1->next;
        }

        p1 = p1->next;
    }

    // Menampilkan hasil
    cout << "\n=== RANKING TOTAL AUDIENCE SONG ===\n";

    adr_playList p = L.first;

    while (p != nullptr) {
        adr_music q = p->firstMusic;

        while (q != nullptr) {
            cout << "Title         : "
                 << q->infoMusic.title << endl;
            cout << "Artist        : "
                 << q->infoMusic.artist << endl;
            cout << "Total Audience: "
                 << q->infoMusic.total_audience << endl;
            cout << "-------------------------\n";

            q = q->next;
        }

        p = p->next;
    }
}

