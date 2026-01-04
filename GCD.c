#include <stdio.h>
int minoftwo(int n, int m){
    if (n > m){
        return m;
    }
    else{
        return n;
    } 
}

int GCD(int n, int m) {
    while (m != 0) {
        int temp = m;
        m = n % m;
        n = temp;
    }
    return n;
}

int main() {
    int n, m;
    printf("Enter the first number: ");
    scanf("%d", &n);
    printf("Enter the second number: ");
    scanf("%d", &m);
    int gcd = GCD(n, m);
    printf("GCD of %d and %d is %d\n", n, m, gcd);
}