#include <stdio.h>


int isprime(int n) {
    if (n < 2) 
        return 0;  

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0; 
    }

    return 1;  
}

int main() {
    int number;
    printf("nhap so nguyen: ");
    scanf("%d", &number);

    if (isprime(number))
        printf("%d la so nguyen to", number);
    else
        printf("%d khong la so nguyen to", number);

    return 0;
}