#include <stdio.h>
int main() {
    int arr[] = {12, 45, 23, 67, 89, 10, 32, 54, 76, 81}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    int *ptr = arr;
    printf("Elemen array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
    int max = *ptr;
    int min = *ptr;

    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
        if (*(ptr + i) < min) {
            min = *(ptr + i);}}
    printf("Nilai maksimum: %d\n", max);
    printf("Nilai minimum: %d\n", min);
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(ptr + i);}
    double avg = (double)sum / n;
    printf("Jumlah elemen: %d\n", sum);
    printf("Rata-rata elemen: %.2f\n", avg);
    return 0;}
