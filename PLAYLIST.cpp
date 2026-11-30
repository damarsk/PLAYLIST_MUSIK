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

