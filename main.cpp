#include <iostream>
#include <limits>
#include "PLAYLIST.h"

using namespace std;

int readInt()
{
    int x;
    while (!(cin >> x))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input harus berupa angka! Ulangi : ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return x;
}

int readInt(const string &prompt)
{
    cout << prompt;
    return readInt();
}

string readLine(const string &prompt)
{
    string s;
    cout << prompt;
    getline(cin, s);
    return s;
}

void mainMenu()
{
    cout << endl;
    cout << "==========================================" << endl;
    cout << "             MANAJEMEN PLAYLIST" << endl;
    cout << "==========================================" << endl;
    cout << "[1] Manajemen Playlist" << endl;
    cout << "[2] Manajemen Lagu" << endl;
    cout << "[3] Tampilan dan Informasi" << endl;
    cout << "[0] Keluar" << endl;
    cout << "==========================================" << endl;
    cout << "Pilih Menu : ";
}

void playlistMenu()
{
    cout << endl;
    cout << "==========================================" << endl;
    cout << "             MANAJEMEN PLAYLIST" << endl;
    cout << "==========================================" << endl;
    cout << "[1] Buat Playlist" << endl;
    cout << "[2] Tambah Playlist" << endl;
    cout << "[3] Hapus Playlist" << endl;
    cout << "[4] Cari Playlist" << endl;
    cout << "[0] Kembali" << endl;
    cout << "==========================================" << endl;
    cout << "Pilih Menu : ";
}

void songMenu()
{
    cout << endl;
    cout << "==========================================" << endl;
    cout << "               MANAJEMEN LAGU" << endl;
    cout << "==========================================" << endl;
    cout << "[1] Buat Lagu" << endl;
    cout << "[2] Tambah Lagu ke Playlist" << endl;
    cout << "[3] Hapus Lagu dari Playlist" << endl;
    cout << "[4] Cari Lagu" << endl;
    cout << "[0] Kembali" << endl;
    cout << "==========================================" << endl;
    cout << "Pilih Menu : ";
}

void displayMenu()
{
    cout << endl;
    cout << "==========================================" << endl;
    cout << "           TAMPILAN DAN INFORMASI" << endl;
    cout << "==========================================" << endl;
    cout << "[1] Tampilkan Semua Playlist dan Lagu" << endl;
    cout << "[2] Tampilkan Playlist Berdasarkan ID" << endl;
    cout << "[3] Tampilkan Playlist Berdasarkan Nama" << endl;
    cout << "[4] Cari Lagu Berdasarkan Durasi" << endl;
    cout << "[5] Tampilkan Total Pendengar Lagu (Descending)" << endl;
    cout << "[0] Kembali" << endl;
    cout << "==========================================" << endl;
    cout << "Pilih Menu : ";
}

int main()
{
    ListPlaylist L;
    createPlaylist(L);

    adr_playList newPlaylist = nullptr;
    adr_music newSong = nullptr;

    int pilihan;
    int submenu;
    bool state = true;

    while (state)
    {
        mainMenu();
        pilihan = readInt();

        switch (pilihan)
        {
            case 1:
                submenu = -1;

                while (submenu != 0)
                {
                    playlistMenu();
                    submenu = readInt();

                    switch (submenu)
                    {
                        case 1:
                        {
                            string creator = readLine("Creator      : ");
                            string nama    = readLine("Nama        : ");
                            string desc    = readLine("Deskripsi   : ");

                            if (newPlaylist != nullptr)
                            {
                                delete newPlaylist;
                            }
                            newPlaylist = createPlaylist(creator, nama, desc);
                            cout << "Playlist berhasil dibuat (ID: "
                                 << newPlaylist->infoPlaylist.playlistID
                                 << "). Pilih [2] Tambah Playlist untuk memasukkannya." << endl;
                            break;
                        }

                        case 2:
                            if (newPlaylist == nullptr)
                            {
                                cout << "Belum ada playlist yang dibuat! Pilih [1] terlebih dahulu." << endl;
                            }
                            else
                            {
                                insertPlaylist(L, newPlaylist);
                                cout << "Playlist \"" << newPlaylist->infoPlaylist.playlist_name
                                     << "\" berhasil ditambahkan." << endl;
                                newPlaylist = nullptr;
                            }
                            break;

                        case 3:
                        {
                            if (isEmptyPlaylist(L))
                            {
                                cout << "Tidak ada playlist." << endl;
                                break;
                            }
                            int id = readInt("Masukkan ID Playlist yang dihapus : ");
                            if (deletePlaylist(L, id))
                                cout << "Playlist berhasil dihapus." << endl;
                            else
                                cout << "Playlist dengan ID " << id << " tidak ditemukan." << endl;
                            break;
                        }

                        case 4:
                        {
                            if (isEmptyPlaylist(L))
                            {
                                cout << "Tidak ada playlist." << endl;
                                break;
                            }
                            int id = readInt("Masukkan ID Playlist yang dicari : ");
                            adr_playList p = findPlaylist(L, id);
                            if (p != nullptr)
                                printPlaylist(p);
                            else
                                cout << "Playlist dengan ID " << id << " tidak ditemukan." << endl;
                            break;
                        }

                        case 0:
                            break;

                        default:
                            cout << "Pilihan tidak tersedia!" << endl;
                            break;
                    }
                }
                break;

            case 2:
                submenu = -1;

                while (submenu != 0)
                {
                    songMenu();
                    submenu = readInt();

                    switch (submenu)
                    {
                        case 1:
                        {
                            string judul  = readLine("Judul           : ");
                            string artis  = readLine("Artis           : ");
                            int durasi    = readInt("Durasi (detik)  : ");
                            int audience  = readInt("Total Pendengar : ");

                            if (newSong != nullptr)
                            {
                                delete newSong;
                            }
                            newSong = createMusic(judul, artis, durasi, audience);
                            cout << "Lagu berhasil dibuat (ID: "
                                 << newSong->infoMusic.songID
                                 << "). Pilih [2] Tambah Lagu ke Playlist untuk memasukkannya." << endl;
                            break;
                        }

                        case 2:
                        {
                            if (newSong == nullptr)
                            {
                                cout << "Belum ada lagu yang dibuat! Pilih [1] terlebih dahulu." << endl;
                                break;
                            }
                            if (isEmptyPlaylist(L))
                            {
                                cout << "Belum ada playlist. Buat dan tambah playlist dahulu." << endl;
                                break;
                            }
                            int id = readInt("Masukkan ID Playlist tujuan : ");
                            adr_playList p = findPlaylist(L, id);
                            if (p == nullptr)
                            {
                                cout << "Playlist dengan ID " << id << " tidak ditemukan." << endl;
                            }
                            else
                            {
                                insertMusic(p, newSong);
                                cout << "Lagu \"" << newSong->infoMusic.title
                                     << "\" berhasil ditambahkan ke playlist \""
                                     << p->infoPlaylist.playlist_name << "\"." << endl;
                                newSong = nullptr;
                            }
                            break;
                        }

                        case 3:
                        {
                            if (isEmptyPlaylist(L))
                            {
                                cout << "Tidak ada playlist." << endl;
                                break;
                            }
                            int idPl = readInt("Masukkan ID Playlist : ");
                            adr_playList p = findPlaylist(L, idPl);
                            if (p == nullptr)
                            {
                                cout << "Playlist dengan ID " << idPl << " tidak ditemukan." << endl;
                                break;
                            }
                            if (isEmptyMusic(p))
                            {
                                cout << "Playlist ini belum memiliki lagu." << endl;
                                break;
                            }
                            int idSong = readInt("Masukkan ID Lagu yang dihapus : ");
                            if (deleteMusic(p, idSong))
                                cout << "Lagu berhasil dihapus dari playlist." << endl;
                            else
                                cout << "Lagu dengan ID " << idSong << " tidak ada di playlist ini." << endl;
                            break;
                        }

                        case 4:
                        {
                            if (isEmptyPlaylist(L))
                            {
                                cout << "Tidak ada playlist." << endl;
                                break;
                            }
                            int idSong = readInt("Masukkan ID Lagu yang dicari : ");
                            adr_playList parent = nullptr;
                            adr_music m = findMusic(L, idSong, parent);
                            if (m != nullptr)
                            {
                                cout << "Ditemukan di playlist : " << parent->infoPlaylist.playlist_name << endl;
                                cout << "  ID Lagu    : " << m->infoMusic.songID << endl;
                                cout << "  Judul      : " << m->infoMusic.title << endl;
                                cout << "  Artis      : " << m->infoMusic.artist << endl;
                                cout << "  Durasi     : " << m->infoMusic.duration << " Detik" << endl;
                                cout << "  Pendengar  : " << m->infoMusic.total_audience << endl;
                            }
                            else
                            {
                                cout << "Lagu dengan ID " << idSong << " tidak ditemukan." << endl;
                            }
                            break;
                        }

                        case 0:
                            break;

                        default:
                            cout << "Pilihan tidak tersedia!" << endl;
                            break;
                    }
                }
                break;

            case 3:
                submenu = -1;

                while (submenu != 0)
                {
                    displayMenu();
                    submenu = readInt();

                    switch (submenu)
                    {
                        case 1:
                            printAll(L);
                            break;

                        case 2:
                        {
                            int id = readInt("Masukkan ID Playlist : ");
                            printByPlaylistId(L, id);
                            break;
                        }

                        case 3:
                        {
                            string nama = readLine("Masukkan Nama Playlist : ");
                            printByPlaylistName(L, nama);
                            break;
                        }

                        case 4:
                        {
                            int durasi = readInt("Masukkan Durasi (detik) : ");
                            findSongByDuration(L, durasi);
                            break;
                        }

                        case 5:
                            showTotalAudienceSong(L);
                            break;

                        case 0:
                            break;

                        default:
                            cout << "Pilihan tidak tersedia!" << endl;
                            break;
                    }
                }
                break;

            case 0:
                state = false;
                cout << "Program selesai. Terima kasih!" << endl;
                break;

            default:
                cout << "Pilihan tidak tersedia!" << endl;
                break;
        }
    }

    if (newPlaylist != nullptr) delete newPlaylist;
    if (newSong != nullptr) delete newSong;

    return 0;
}
