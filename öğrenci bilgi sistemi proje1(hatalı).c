#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Struct tanýmý
struct student {
    int ID;
    char isim[50];
    char soyisim[50];
    float vize;
    float final;
};

// Menü yazdýrma fonksiyonu
void printMenu() {
    printf("\n-------Ana Menu------\n");
    printf("1. Kayit Ekle\n");
    printf("2. Kayit Duzeltme\n");
    printf("3. Kayit Silme\n");
    printf("4. Kayit Arama\n");
    printf("5. Kayit Listeleme\n");
    printf("6. Cikis\n");
    printf("Seciminizi yapiniz: ");
}

// Kayýt ekleme fonksiyonu
void kayitEkle(struct student students[], int *count) {
    if (*count >= 100) {
        printf("Maksimum kayit sayisina ulasildi. Yeni kayit eklenemez.\n");
        return;
    }
    printf("Ogrenci ID: ");
    scanf("%d", &students[*count].ID);

    printf("Ogrenci Adi: ");
    scanf("%s", students[*count].isim);

    printf("Ogrenci Soyadi: ");
    scanf("%s", students[*count].soyisim);

    printf("Vize Notu: ");
    scanf("%f", &students[*count].vize);

    printf("Final Notu: ");
    scanf("%f", &students[*count].final);

    (*count)++;
    printf("Kayit basariyla eklendi!\n");
}

// Kayýt düzeltme fonksiyonu
void kayitDuzelt(struct student students[], int count) {
    int id, found = 0;

    printf("Duzeltmek istediginiz ogrencinin ID'sini giriniz: ");
    scanf("%d", &id);

    for (int i = 0; i< count ; i++) {
        if (students[i].ID == id) {
            found = 1;

            printf("Yeni ogrenci adi: ");
            scanf("%s", students[i].isim);

            printf("Yeni ogrenci soyadi: ");
            scanf("%s", students[i].soyisim);

            printf("Yeni vize notu: ");
            scanf("%f", &students[i].vize);

            printf("Yeni final notu: ");
            scanf("%f", &students[i].final);

            printf("Kayit basariyla guncellendi!\n");
            break;
        }
    }
    if (!found) {
        printf("ID %d'ye ait bir kayit bulunamadi.\n", id);
    }
}
void kayitSil(struct student students[], int *count) {
    if (*count == 0) {
        printf("Hic kayit yok, silinecek kayit bulunamadi.\n");
        return;
    }

    int id, found = 0;
    printf("Silmek istediginiz ogrencinin ID'sini giriniz: ");
    scanf("%d", &id);

    for (int i = 0; i < *count; i++) {
        if (students[i].ID == id) {
            found = 1;
            // Kayýt silme iþlemi
            for (int j = i; j < *count - 1; j++) {
                students[j] = students[j + 1]; // Kayýtlarý kaydýr
            }
            (*count)--; // Öðrenci sayýsýný azalt
            printf("ID %d olan kayit basariyla silindi.\n", id);
            break;
        }
    }

    if (!found) {
        printf("ID %d'ye ait bir kayit bulunamadi.\n", id);
    }
}


// Ana fonksiyon
int main() {
    struct student students[100];
    int count = 0;
    int secim;

    printf("Hosgeldiniz!\n");

    while (1) {
        printMenu();
        scanf("%d", &secim);

        switch (secim) {
            case 1:
                kayitEkle(students, &count);
                break;

            case 2:
                kayitDuzelt(students, count);
                break;
                
                case 3:
                	kayitSil(students,&count);

            case 6:
                printf("Programdan cikiliyor...\n");
                return 0;

            default:
                printf("Gecersiz secim, tekrar deneyin.\n");
                break;
        }
    }
    return 0;
}


