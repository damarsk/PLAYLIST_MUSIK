
#include <iostream>
#include "PLAYLIST.h"

using namespace std;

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
    int pilihan;
    int submenu;
    bool state = true;

    while (state)
    {
        mainMenu();
        cin >> pilihan;

        switch (pilihan)
        {
            case 1:
                submenu = -1;

                while (submenu != 0)
                {
                    playlistMenu();
                    cin >> submenu;

                    switch (submenu)
                    {
                        case 1:
                            break;

                        case 2:
                            break;

                        case 3:
                            break;

                        case 4:
                            break;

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
                    cin >> submenu;

                    switch (submenu)
                    {
                        case 1:
                            break;

                        case 2:
                            break;

                        case 3:
                            break;

                        case 4:
                            break;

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
                    cin >> submenu;

                    switch (submenu)
                    {
                        case 1:
                            break;

                        case 2:
                            break;

                        case 3:
                            break;

                        case 4:
                            break;

                        case 5:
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

    return 0;
}
