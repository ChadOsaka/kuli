#include <stdio.h>

int main() {
    int cc, repeat;
    char waktu, status;
    float jumlah_tiket, total_harga;

    do {
    printf("Masukan pilihan anda:\n");
    printf("1. Jakarta > Malang\n");
    printf("2. Yogyakarta > Solo\n");
    printf("Pilih: ");
    scanf("%d", &cc);

    if (cc == 1) {
    printf("Apakah anda mau menggunakan Bus Eksekutif? Y/N\n");
    scanf(" %c", &status);

        
    if (status == 'Y'|status=='y') {
        printf("Keberangkatan waktu nya:\n");
        printf("Pagi [P]\n");
        printf("Malam [M]\n");
        printf("Pilih: ");
        scanf(" %c", &waktu);

        if (waktu == 'P'||waktu == 'p') {
            printf("Anda memilih Morning Bus\n");
            printf("1 tiket seharga 50rb \n");
            printf("Berapa tiket yang ingin dibeli? \n");
            printf("Masukkan jumlah tiket yang ingin dibeli : ");
            scanf("%f", &jumlah_tiket);
            total_harga = jumlah_tiket * 50000;
            printf("Jumlah tiket : %.0f\n", jumlah_tiket);
            printf("Total harga : Rp%.0f\n", total_harga);
        }
        else if (waktu == 'M'||waktu =='m') {
            printf("Anda memilih Night Bus\n");
            printf("1 tiket seharga 75rb \n");
            printf("Berapa tiket yang ingin dibeli? \n");
            printf("Masukkan jumlah tiket yang ingin dibeli : ");
            scanf("%f", &jumlah_tiket);
            total_harga = jumlah_tiket * 75000;
            printf("Jumlah tiket : %.0f\n", jumlah_tiket);
            printf("Total harga : Rp%.0f\n", total_harga);
        }
        else {
            printf("Waktu tidak valid.");
        }
    }
    else if (status == 'N') {
        printf("Maaf, bus yang anda pilih sedang penuh.\n");
        printf("Silahkan kembali ke jadwal awal\n");
        
            continue;
    }
    else {
        printf("Kode tidak valid.\n");
    }
    }//bracket cc 1
   else if (cc == 2) {
    printf("Anda ingin memilih sewa bus pariwisata? Y/N: ");
    scanf(" %c", &status);

    if (status == 'Y' || status == 'y') {
        printf("Anda memilih sewa bus pariwisata.\n");
        printf("Keberangkatan waktunya:\n");
        printf("Pagi [P]\n");
        printf("Malam [M]\n");
        printf("Pilih: ");
        scanf(" %c", &waktu);

        if (waktu == 'P' || waktu == 'p') {
            printf("Anda memilih Bus Pagi\n");
            printf("1 Tiket seharga Rp. 500k\n");
            printf("Masukkan jumlah tiket: ");
            scanf("%f", &jumlah_tiket);

            total_harga = jumlah_tiket * 500000;
            printf("Jumlah tiket: %.0f\n", jumlah_tiket);
            printf("Total harga: %.0f\n", total_harga);
        }
        else if (waktu == 'M' || waktu == 'm') {
            printf("Anda memilih Bus Malam\n");
            printf("1 Tiket seharga Rp. 750k\n");
            printf("Masukkan jumlah tiket: ");
            scanf("%f", &jumlah_tiket);

            total_harga = jumlah_tiket * 750000;
            printf("Jumlah tiket: %.0f\n", jumlah_tiket);
            printf("Total harga: %.0f\n", total_harga);
        }
        else {
            printf("Waktu tidak valid\n");
        }
    }
    else if (status == 'N' || status == 'n') {
        printf("Maaf, jurusan Yogya > Solo hanya melayani bus pariwisata.\n");
        continue;
    }
    else {
        printf("Pilihan tidak valid\n");
    }
}//bracked cc 2
    
        printf("\nApakah ingin memesan lagi? (1 = Ya, 0 = Tidak): \n");
            scanf("%d", &repeat);
    }while (repeat == 1);

    printf("BELOM GW REVISI JANGAN PUBLISH KE MAIN GIT");
        
        
    return 0;
}