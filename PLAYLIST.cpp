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

