#include <stdio.h>
#include <math.h>
int main() {
    int n, sum = 0, temp, digits, rem;
    printf("Enter number: ");
    scanf("%d", &n);
    temp = n;
    digits = (int)log10(n) + 1;
    while(temp > 0) {
        rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }
    if(sum == n) printf("Armstrong Number\n");
    else printf("Not Armstrong\n");
    return 0;
}
