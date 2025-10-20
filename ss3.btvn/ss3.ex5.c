#include <stdio.h>

int main() {

    int stt[] = {1,2,3,4,5,6,7,8,9,10};
    const char *hoTen[] = {
        "Nguyen Van A", "Nguyen Van B", "Nguyen Van C", "Nguyen Van D", "Nguyen Van E",
        "Nguyen Van F", "Nguyen Van G", "Nguyen Van H", "Nguyen Van I", "Nguyen Van K"
    };
    int tuoi[] = {20, 21, 18, 19, 22, 21, 23, 19, 18, 21};
    const char *sdt[] = {
        "0904488481", "0904488482", "0904488483", "0904488484", "0904488485",
        "0904488486", "0904488487", "0904488488", "0904488489", "0904488480"
    };
    const char *email[] = {
        "anv@rikkeiacademy.com", "bnv@rikkeiacademy.com", "cnv@rikkeiacademy.com",
        "dnv@rikkeiacademy.com", "env@rikkeiacademy.com", "fnv@rikkeiacademy.com",
        "gnv@rikkeiacademy.com", "hnv@rikkeiacademy.com", "inv@rikkeiacademy.com",
        "knv@rikkeiacademy.com"
    };

    int n = 10;

  
    printf("---------------------------------------------------------------\n");
    printf("                       DANH SACH SINH VIEN                     \n");
    printf("---------------------------------------------------------------\n");
    printf("| %-3s | %-15s | %-5s | %-12s | %-25s |\n",
           "STT", "Ho va ten", "Tuoi", "So dien thoai", "Email");
    printf("---------------------------------------------------------------\n");

   
    for (int i = 0; i < n; i++) {
        printf("| %-3d | %-15s | %-5d | %-12s | %-25s |\n",
               stt[i], hoTen[i], tuoi[i], sdt[i], email[i]);
    }

    printf("---------------------------------------------------------------\n");
    return 0;
}
#include <stdio.h>


