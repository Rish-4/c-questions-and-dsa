#include <stdio.h>
int GCD(int n, int m) {
    while (m != 0) {
        int temp = m;
        m = n % m;
        n = temp;
    }
    return n;
}

int LCM(int n, int m) {
    int gcd = GCD(n, m);
    return (n * m) / gcd;
}
int main() {
    int n, m;
    printf("Enter the first number: ");
    scanf("%d", &n);
    printf("Enter the second number: ");
    scanf("%d", &m);
    int lcm = LCM(n, m);
    printf("LCM of %d and %d is %d\n", n, m, lcm);
}