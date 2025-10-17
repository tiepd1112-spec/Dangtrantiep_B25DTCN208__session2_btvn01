#include <stdio.h>
int main() {
    short a = 10;                 // short: so nguyen nho, 2 byte, pham vi khoang -32768 den 32767
    int b = 1000;                 // int: so nguyen thong thuong, 4 byte, dung luong vua phai
    long c = 100000L;             // long: so nguyen lon hon int, thuong 4 hoac 8 byte tuy he thong
    long long d = 10000000000LL;  // long long: so nguyen rat lon, 8 byte
    
    unsigned short e = 50000;     // unsigned short: so nguyen khong dau nho, 2 byte, tu 0 den 65535
    unsigned int f = 4000000000U; // unsigned int: so nguyen khong dau thong thuong, 4 byte
    unsigned long g = 3000000000UL; // unsigned long: so nguyen khong dau lon, 4 hoac 8 byte
    unsigned long long h = 9000000000000000000ULL; // unsigned long long: so nguyen khong dau rat lon, 8 byte

    char ch = 'A';                // char: ky tu don, 1 byte, luu chu cai hoac ma ASCII

    // In ra de kiem tra
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %ld\n", c);
    printf("d = %lld\n", d);
    printf("e = %hu\n", e);
    printf("f = %u\n", f);
    printf("g = %lu\n", g);
    printf("h = %llu\n", h);
    printf("ch = %c\n", ch);

    return 0;
}


