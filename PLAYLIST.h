#ifndef PLAYLIST_H_INCLUDED
#define PLAYLIST_H_INCLUDED

#include <string>

using namespace std;

typedef struct elm_playList *adr_playList;
typedef struct elm_music *adr_music;

struct playList {
    int playlistID;
    string creator;
    string playlist_name;
    string description;
};

struct music {
    int songID;
    string title;
    string artist;
    int duration;
    int total_audience;
};

struct elm_playList {
    playList infoPlaylist;
    adr_playList next;
    adr_music firstMusic;
};

struct elm_music {
    music infoMusic;
    adr_music next;
};

struct ListPlaylist{
    adr_playList first;
};

// Fungsi Primitive-nya
void createPlaylist(ListPlaylist &L);
bool isEmptyPlaylist(ListPlaylist L);
bool isEmptyMusic(adr_playList p);
adr_playList createPlaylist(string creator, string playlist_name, string description);
adr_music createMusic(string title, string artist, int duration, int total_audience);
void insertPlaylist(ListPlaylist &L, adr_playList p);
void insertMusic(adr_playList &p, adr_music q);
bool deletePlaylist(ListPlaylist &L, int playlistID);
bool deleteMusic(adr_playList &p, int songID);
adr_playList findPlaylist(ListPlaylist L, int playlistID);
adr_music findMusic(ListPlaylist L, int songID, adr_playList &parent);
void printPlaylist(adr_playList p);
void printAll(ListPlaylist L);

// Fungsi Tambahan (Fitur Kreatifnya)
void printByPlaylistId(ListPlaylist L, int x);
void printByPlaylistName(ListPlaylist L, string x);
void findSongByDuration(ListPlaylist L, int x);
void showTotalAudienceSong(ListPlaylist L);

#endif // PLAYLIST_H_INCLUDED
