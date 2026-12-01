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
    adr_playList pl = new elm_playList;
    pl->infoPlaylist.creator = creator;
    pl->infoPlaylist.playlist_name;
    pl->infoPlaylist.description = description;
    pl->next = nullptr;
}

adr_music createMusic(string title, string artist, int duration, int total_audience){
    adr_music m = new elm_music;
    m->infoMusic.artist = artist;
    m->infoMusic.duration = duration;
    m->infoMusic.total_audience = total_audience;
    m->next = nullptr;
}

void insertPlaylist(ListPlaylist &L, adr_playList p){
    if (isEmptyPlaylist(L)){
        L.first = p;
    }else{
        p->next = L.first;
        L.first = p;
    }
}

void insertMusic(adr_playList &p, adr_music q){
    adr_music temp;
    if (isEmptyMusic(p)){
        p->firstMusic = q;
    }else {
        temp = p->firstMusic;
        while (temp != nullptr && temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = q;
        q->next = temp;
    }
}

void printAll(ListPlaylist L){
    if(isEmptyPlaylist(L)){
        cout << "Damar khontol" << endl;
    }else {
        adr_playList pl = L.first;
        adr_music q;
        q = pl->firstMusic;
        while (! isEmptyPlaylist(L)){
            cout << pl->infoPlaylist.creator << endl;
            cout << pl->infoPlaylist.description << endl;
            cout << pl->infoPlaylist.playlistID << endl;
            cout << pl->infoPlaylist.playlist_name << endl;
            while ( ! isEmptyMusic(pl)){
                cout << q->infoMusic.artist << endl;
                cout << q->infoMusic.duration << endl;
                cout << q->infoMusic.songID << endl;
                cout << q->infoMusic.title << endl;
                cout << q->infoMusic.total_audience << endl;
                q = q->next;
            }
            pl = pl->next;
        }
    }
}

