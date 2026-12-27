#include <stdio.h>
#include <stdlib.h>
#include <string.h>

FILE *file;
int main();

void tambah()
{
    int pilihan = 0;
    int tombol;
    char *bahan[] = {
        "Semen",
        "Cat",
        "Keramik",
        "Sanitasi",
        "Elektronik",
        "Kembali",
        "Keluar"
    };
    char nama[50], deskripsi[200], lagi;
    int harga=0;
    while (1){
        system("cls");
        printf("Silahkan pilih jenis item yang ingin ditambakan\n\n");
        for (int i = 0; i < 7; i++){
            if (i == pilihan)
                printf(" > %s\n", bahan[i]);
            else
                printf("   %s\n", bahan[i]);
        }
        tombol = _getch();
        if (tombol == 224){
            tombol = _getch();
            if (tombol == 72){
                pilihan--;
                if (pilihan < 0)
                    pilihan = 6;
            }else if (tombol == 80){
                pilihan++;
                if (pilihan > 6)
                    pilihan = 0;
            }
        }
        else if (tombol == 13){
            if (pilihan == 6){
                exit(0);
            }
            else if (pilihan == 5){
                break;
            }
            file = fopen("INVENTORI.txt", "a");
                if (file == NULL) {
                    printf("Error: file does't exist!\n");
                    printf("Press any key to comeback...\n");
                    int kembali;
                    scanf(" %c", &kembali);
                    return;
                }
            if (pilihan == 0){
                do{
                    system("cls");
                    printf("Masukan nama semen:\n");
                    scanf(" %24[^\n]", nama);
                    printf("Masukan deskripsi semen:\n");
                    scanf(" %99[^\n]", deskripsi);
                    printf("Masukan harga semen:\n");
                    scanf("%d", &harga);
                    fprintf(file, "semen|%s|%s|%d\n", nama, deskripsi, harga);
                    printf("data telah berhasil ditambahkan\napakah anda ingin menambahkan data lagi? (Y/N)\n");
                    lagi = _getch();
                }while(lagi=='Y'||lagi=='y');
                fclose(file);

            }else if (pilihan == 1){
                do{
                    system("cls");
                    printf("Masukan nama cat:\n");
                    scanf(" %49[^\n]", nama);
                    printf("Masukan deskripsi cat:\n");
                    scanf(" %199[^\n]", deskripsi);
                    printf("Masukan harga cat:\n");
                    scanf("%d", &harga);
                    fprintf(file, "cat|%s|%s|%d\n", nama, deskripsi, harga);
                    printf("data telah berhasil ditambahkan\napakah anda ingin menambahkan data lagi? (Y/N)\n");
                    lagi = _getch();
                }while(lagi=='Y'||lagi=='y');
                fclose(file);

            }else if (pilihan == 2){
                do{
                    system("cls");
                    printf("Masukan nama keramik:\n");
                    scanf(" %49[^\n]", nama);
                    printf("Masukan deskripsi keramik:\n");
                    scanf(" %199[^\n]", deskripsi);
                    printf("Masukan harga keramik:\n");
                    scanf("%d", &harga);
                    fprintf(file, "keramik|%s|%s|%d\n", nama, deskripsi, harga);
                    printf("data telah berhasil ditambahkan\napakah anda ingin menambahkan data lagi? (Y/N)\n");
                    lagi = _getch();
                }while(lagi=='Y'||lagi=='y');
                fclose(file);

            }else if (pilihan == 3){
                do{
                    system("cls");
                    printf("Masukan nama sanitasi:\n");
                    scanf(" %49[^\n]", nama);
                    printf("Masukan deskripsi sanitasi:\n");
                    scanf(" %199[^\n]", deskripsi);
                    printf("Masukan harga sanitasi:\n");
                    scanf("%d", &harga);
                    fprintf(file, "sanitasi|%s|%s|%d\n", nama, deskripsi, harga);
                    printf("data telah berhasil ditambahkan\napakah anda ingin menambahkan data lagi? (Y/N)\n");
                    lagi = _getch();
                }while(lagi=='Y'||lagi=='y');
                fclose(file);

            }else if (pilihan == 4){
                do{
                    system("cls");
                    printf("Masukan nama elektronik:\n");
                    scanf(" %49[^\n]", nama);
                    printf("Masukan deskripsi elektronik:\n");
                    scanf(" %199[^\n]", deskripsi);
                    printf("Masukan harga elektronik:\n");
                    scanf("%d", &harga);
                    fprintf(file, "elektronik|%s|%s|%d\n",nama, deskripsi, harga);
                    printf("data telah berhasil ditambahkan\napakah anda ingin menambahkan data lagi? (Y/N)\n");
                    lagi = _getch();
                }while(lagi=='Y'||lagi=='y');
                fclose(file);
            }
        }
    }
    return;
}

void ubah()
{
    int pilihan = 0;
    int tombol;
    char *bahan[] = {
        "Ubah",
        "Kembali",
        "Keluar"
    };
    while (1)
    {
        system("cls");
        printf("Pilih menu\n\n");
        for (int i = 0; i < 3; i++){
            if (i == pilihan)
                printf(" > %s\n", bahan[i]);
            else
                printf("   %s\n", bahan[i]);
        }
        tombol = _getch();
        if (tombol == 224){
            tombol = _getch();
            if (tombol == 72){
                pilihan--;
                if (pilihan < 0)
                    pilihan = 2;
            }else if (tombol == 80){
                pilihan++;
                if (pilihan > 2)
                    pilihan = 0;
            }
        }
        else if (tombol == 13){
            if (pilihan == 2){
                exit(0);
            }
            else if (pilihan == 1){
                return;
            }
            else if (pilihan == 0){
                file = fopen("INVENTORI.txt", "r");
                if (file == NULL) {
                    printf("Error: file does't exist!\n");
                    printf("Press any key to comeback...\n");
                    int kembali;
                    scanf(" %c", &kembali);
                    break;
                }
                system("cls");
                struct data{
                    char jenis[11];
                    char nama[50];
                    char deskripsi[200];
                    int harga;
                }item[1001]={0};
                int i = 1, halaman = 0, pilihan = 0, tombol;
                char baris[300];
                while (fgets(baris, sizeof(baris), file)!=NULL && i<1000) {
                    sscanf(baris, "%10[^|]|%49[^|]|%199[^|]|%d", item[i].jenis, item[i].nama, item[i].deskripsi, &item[i].harga);
                    i++;
                }
                fclose(file);
                while(1){
                    system ("cls");
                    printf("pilih data untuk dihapus\n\n");
                    int awal = halaman * 10;
                    int akhir = awal + 10;
                    if (akhir > i)
                    akhir = i;
                    int j = awal;
                    for (j; j < akhir; j++) {
                        if(j==0&&pilihan!=0)
                            printf("   batal\n");
                        if(j==0&&pilihan==0)
                            printf(" > batal\n");
                        if (item[j].nama[0] == '\0')
                            continue;
                        if (j == pilihan)
                            printf(" > %-11s %s\n", item[j].jenis, item[j].nama);
                        else
                            printf("   %-11s %s\n", item[j].jenis, item[j].nama);
                    }
                    tombol= _getch();
                    if (tombol == 224){
                        tombol = _getch();
                        if (tombol == 72){
                            pilihan--;
                            if(pilihan<0)
                                pilihan = i-1;
                        }else if (tombol == 80){
                            pilihan++;
                            if (pilihan >= i)
                                pilihan = 0;
                        }
                        halaman=pilihan/10;
                    }else if (tombol == 13){
                        if(pilihan==0){
                            break;
                        }
                        system ("cls");
                        int pilihan2 = 0;
                        int tombol;
                            char *bagian[] = {
                            "Nama",
                            "Deskripsi",
                            "Harga",
                            "Kembali"
                        };
                        while (1){
                            system("cls");
                            printf("pilih bagian pada item %s untuk diubah, pilih kembali jika sudah\n", item[pilihan].nama);
                                for (int i = 0; i < 4; i++){
                                    if (i == pilihan2)
                                        printf(" > %s\n", bagian[i]);
                                    else
                                        printf("   %s\n", bagian[i]);
                            }
                            tombol = _getch();
                            if (tombol == 224){
                                tombol = _getch();
                                if (tombol == 72){
                                    pilihan2--;
                                    if (pilihan2 < 0)
                                        pilihan2 = 3;
                                }else if (tombol == 80){
                                    pilihan2++;
                                    if (pilihan2 > 3)
                                        pilihan2 = 0;
                                }
                            }
                            else if (tombol == 13){
                                if(pilihan2 == 3)
                                    break;
                                else if(pilihan2==0){
                                    printf("nama (%s) akan diubah menjadi...\n", item[pilihan].nama);
                                    scanf(" %49[^\n]", item[pilihan].nama);
                                    printf("nama telah sukses diubah");
                                    _getch();
                                }else if(pilihan2==1){
                                    printf("deskripsi (%s) akan diubah menjadi...\n", item[pilihan].deskripsi);
                                    scanf(" %199[^\n]", item[pilihan].deskripsi);
                                    printf("deskripsi telah sukses diubah");
                                    _getch();
                                }else if(pilihan2==2){
                                    printf("harga %d akan diubah menjadi...\n", item[pilihan].harga);
                                    scanf("%d", &item[pilihan].harga);
                                    printf("harga telah sukses diubah");
                                    _getch();
                                }
                            }
                        }
                    }
                }
            file = fopen("INVENTORI.txt", "w");
                if (file == NULL) {
                    printf("Error: file does't exist!\n");
                    printf("Press any key to comeback...\n");
                    int kembali;
                    kembali = _getch();
                    return;
                }
                for(int a=1; a<i; a++){
                    if(item[a].nama[0]!='\0')
                        fprintf(file, "%s|%s|%s|%d\n", item[a].jenis, item[a].nama, item[a].deskripsi, item[a].harga);
                }
                fclose(file);
        }

        return;
        }
    }
    return;
}

void hapus()
{
    int pilihan = 0;
    int tombol;
    char *bahan[] = {
        "Hapus",
        "Kembali",
        "Keluar"
    };
    while (1)
    {
        system("cls");
        printf("Pilih menu\n\n");
        for (int i = 0; i < 3; i++){
            if (i == pilihan)
                printf(" > %s\n", bahan[i]);
            else
                printf("   %s\n", bahan[i]);
        }
        tombol = _getch();
        if (tombol == 224){
            tombol = _getch();
            if (tombol == 72){
                pilihan--;
                if (pilihan < 0)
                    pilihan = 2;
            }else if (tombol == 80){
                pilihan++;
                if (pilihan > 2)
                    pilihan = 0;
            }
        }
        else if (tombol == 13){
            if (pilihan == 2){
                exit(0);
            }
            else if (pilihan == 1){
                break;
            }
            else if (pilihan == 0){
                file = fopen("INVENTORI.txt", "r");
                if (file == NULL) {
                    printf("Error: file does't exist!\n");
                    printf("Press any key to comeback...\n");
                    int kembali;
                    scanf(" %c", &kembali);
                    break;
                }
                system("cls");
                struct data{
                    char jenis[11];
                    char nama[50];
                    char deskripsi[200];
                    int harga;
                }item[1001];
                int i = 1, halaman = 0, pilihan = 0, tombol;
                char lagi = 'Y', baris[300];

                while (fgets(baris, sizeof(baris), file)!=NULL && i<1000) {
                    sscanf(baris, "%10[^|]|%49[^|]|%199[^|]|%d", item[i].jenis, item[i].nama, item[i].deskripsi, &item[i].harga);
                    i++;
                }
                fclose(file);
                while(lagi=='Y'||lagi=='y'){
                    system ("cls");
                    printf("pilih data untuk dihapus\n\n");
                    int awal = halaman * 10;
                    int akhir = awal + 10;
                    if (akhir > i)
                    akhir = i;
                    for (int j = awal; j < akhir; j++) {
                        if(j==0&&pilihan!=0)
                            printf("   batal\n");
                        if(j==0&&pilihan==0)
                            printf(" > batal\n");
                        if (item[j].nama[0] == '\0')
                            continue;
                        if (j == pilihan)
                            printf(" > %-11s %s\n", item[j].jenis, item[j].nama);
                        else
                            printf("   %-11s %s\n", item[j].jenis, item[j].nama);
                    }
                    tombol= _getch();
                    if (tombol == 224){
                        tombol = _getch();
                        if (tombol == 72){
                            pilihan--;
                            if(pilihan<0)
                                pilihan = i-1;
                        }else if (tombol == 80){
                            pilihan++;
                            if (pilihan >= i)
                                pilihan = 0;
                        }
                        halaman=pilihan/10;
                    }else if (tombol == 13){
                        if(pilihan==0){
                            break;
                        }
                        system ("cls");
                        printf("data untuk %s sudah dihapus\n", item[pilihan].nama);
                        item[pilihan].nama[0]='\0';
                        printf("apakah anda ingin menghapus data lagi? (Y/N)\n");
                        lagi = _getch();

                    }
                }

                file = fopen("INVENTORI.txt", "w");
                if (file == NULL) {
                    printf("Error: file does't exist!\n");
                    printf("Press any key to comeback...\n");
                    int kembali;
                    kembali = _getch();
                    return;
                }
                for(int j=0; j<i; j++){
                    if(item[j].nama[0]!='\0')
                        fprintf(file, "%s|%s|%s|%d\n", item[j].jenis, item[j].nama, item[j].deskripsi, item[j].harga);
                }
                fclose(file);
                system("cls");
                printf("file sukses diperbarui\n");
                printf("tekan tombol apa saja untuk kembali\n");
                _getch();
            }
        }

    }
    return;
}

void tampilkan()
{
    int pilihan = 0;
    int tombol;

    char *bahan[] = {
        "Semen",
        "Cat",
        "Keramik",
        "Sanitasi",
        "Elektronik",
        "Semua",
        "Kembali",
        "Keluar"
    };

    char nama[50], deskripsi[200], jenis[11], lagi;
    int harga=0;

    while (1)
    {
        system("cls");

        printf("Pilih jenis item yang ingin ditampilkan \n\n");

        for (int i = 0; i < 8; i++)
        {
            if (i == pilihan)
                printf(" > %s\n", bahan[i]);
            else
                printf("   %s\n", bahan[i]);
        }
        tombol = _getch();
        if (tombol == 224){
            tombol = _getch();
            if (tombol == 72){
                pilihan--;
                if (pilihan < 0)
                    pilihan = 7;
            }else if (tombol == 80){
                pilihan++;
                if (pilihan > 7)
                    pilihan = 0;
            }
        }else if (tombol == 13){
            if (pilihan == 6){
                main();
            }
            else if (pilihan == 7){
                exit(0);
            }
            file = fopen("INVENTORI.txt", "r");
                if (file == NULL) {
                    printf("Error: file does't exist!\n");
                    printf("Press any key to comeback...\n");
                    int kembali;
                    scanf(" %c", &kembali);
                    return;
                }
            struct data {
                char jenis[11];
                char nama[50];
                char deskripsi[200];
                int harga;
            }item[1000];
            int i=0;
            char baris[300];
            while (fgets(baris, sizeof(baris), file)!=NULL && i<1000) {
                sscanf(baris, "%10[^|]|%49[^|]|%199[^|]|%d", item[i].jenis, item[i].nama, item[i].deskripsi, &item[i].harga);
                i++;
            }
            if (pilihan == 0){
                system("cls");
                printf("%-53s %-15s\n%-200s\n", "NAMA", "HARGA", "DESKRIPSI");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "semen")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                char kembali;
                printf("tekan tombol apa saja untuk kembali");
                _getch();
                fclose(file);

            }else if (pilihan == 1){
                system("cls");
                printf("%-53s %-15s\n%-200s\n", "NAMA", "HARGA", "DESKRIPSI");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "cat")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                char kembali;
                printf("tekan tombol apa saja untuk kembali");
                _getch();
                fclose(file);


            }else if (pilihan == 2){
                system("cls");
                printf("%-53s %-15s\n%-200s\n", "NAMA", "HARGA", "DESKRIPSI");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "keramik")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                char kembali;
                printf("tekan tombol apa saja untuk kembali");
                _getch();
                fclose(file);


            }else if (pilihan == 3){
                system("cls");
                printf("%-53s %-15s\n%-200s\n", "NAMA", "HARGA", "DESKRIPSI");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "sanitasi")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                char kembali;
                printf("tekan tombol apa saja untuk kembali");
                _getch();
                fclose(file);

            }else if (pilihan == 4){
                system("cls");
                printf("%-53s %-15s\n%-200s\n", "NAMA", "HARGA", "DESKRIPSI");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "elektronik")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                char kembali;
                printf("tekan tombol apa saja untuk kembali");
                _getch();
                fclose(file);

            }else if (pilihan == 5){
                system("cls");
                printf("%-53s %-15s\n%-200s\n", "NAMA", "HARGA", "DESKRIPSI");
                printf("SEMEN\n");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "semen")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                printf("CAT\n");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "cat")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                printf("KERAMIK\n");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "keramik")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                printf("SANITASI\n");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "sanitasi")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                printf("ELEKTRONIK\n");
                for(int j = 0; j<i; j++){
                    if(strcmp(item[j].jenis, "elektronik")==0)
                        printf("%-50s Rp.%-15d\n%-200s\n\n", item[j].nama, item[j].harga, item[j].deskripsi);
                }
                char kembali;
                printf("tekan tombol apa saja untuk kembali");
                _getch();
                fclose(file);
            }
        }
    }
    return;
}

int main()
{
    int pilihan = 0;
    int tombol;

    char *menu[] = {
        "Tambah Data",
        "Ubah Data",
        "Hapus Data",
        "Tampilkan Data",
        "Keluar"
    };
    while (1){
        system("cls");
        printf("=== INVENTORY TOKO BANGUNAN ===\n\n");
        for (int i = 0; i < 5; i++){
            if (i == pilihan)
                printf(" > %s\n", menu[i]);
            else
                printf("   %s\n", menu[i]);
        }
        tombol = _getch();
        if (tombol == 224){
            tombol = _getch();
            if (tombol == 72){
                pilihan--;
                if (pilihan < 0)
                    pilihan = 4;
            }else if (tombol == 80){
                pilihan++;
                if (pilihan > 4)
                    pilihan = 0;
            }
        }else if (tombol == 13){
            if (pilihan == 0){
                tambah();
            }else if (pilihan == 1){
                ubah();
            }else if (pilihan == 2){
                hapus();
            }else if (pilihan == 3){
                tampilkan();
            }else if (pilihan == 4){
                exit(0);
            }
        }else if (tombol == 't' || tombol == 'T'){
            pilihan = 0;
            tambah();
        }else if (tombol == 'u' || tombol == 'U'){
            pilihan = 1;
            ubah();
        }else if (tombol == 'h' || tombol == 'H'){
            pilihan = 2;
            hapus();
        }else if (tombol == 'l' || tombol == 'L'){
            pilihan = 3;
            tampilkan();
        }else if (tombol == 'k' || tombol == 'K')
            exit(0);
    }
    return 0;
}

