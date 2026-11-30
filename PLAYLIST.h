#ifndef PLAYLIST_H_INCLUDED
#define PLAYLIST_H_INCLUDED

typedef struct elm_playList *adr_playList;
typedef struct elm_music *adr_music;

struct playlist {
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

struct elm_playlist {
    playlist infoPlaylist;
    adr_playlist next;
    adr_music firstMusic;
};

struct elm_music {
    music infoMusic;
    adr_music next;
};

struct ListPlaylist{
    adr_playlist first;
};

void createPlaylist(ListPlaylist &L);
bool isEmptyPlaylist(ListPlaylist L);
bool isEmptyMusic(adr_music p);
adr_playList createPlaylist(string creator, string playlist_name, string description);
adr_music createMusic(string title, string artist, int duration, int total_audience);
void insertPlaylist(ListPlaylist &L, adr_playList p);
void insertMusic(adr_playList &p, adr_music q);

#endif // PLAYLIST_H_INCLUDED
