#include <stdio.h>
#include <math.h> // Thu vien de su dung ham sqrt()

int main() {
    int n;

    // 1. Vong lap de dam bao nhap n > 1
    do {
        printf("Nhap n (>1): ");
        scanf("%d", &n);

        if (n <= 1) {
            printf("Loi: n phai la so nguyen lon hon 1. Vui long nhap lai.\n");
        }
    } while (n <= 1); // Lap lai neu n <= 1

    // 2. Tinh toan gia tri A bang cong thuc rut gon
    // A = (sqrt(2n + 1) - 1) / 2
    // Su dung 2.0 va 1.0 de dam bao phep tinh la so thuc (double)
    double A = (sqrt(2 * n + 1) - 1.0) / 2.0;

    // 3. In ket qua
    // Su dung %.5f de lam tron 5 chu so thap phan
    printf("A = %.5f\n", A);

    return 0;
}
