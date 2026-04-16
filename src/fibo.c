#include "fibo.h"

/*
 * fibo(n) is the n-th Fibonacci number: fibo(0)=0, fibo(1)=1, and for n>=2,
 * fibo(n)=fibo(n-1)+fibo(n-2).
 * Placeholder body so tests link — implement the real behavior here.
 */
uint32_t fibo(uint8_t n)
{
    switch(n)
    {
        case 0:
            return 0;
        case 1:
            return 1;
        default:
            return fibo(n-1) + fibo(n-2);
    }
}

uint32_t fibo(uint8_t n)
{
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else {
        uint32_t a = 0;
        uint32_t b = 1;
        uint32_t c = 0;
        for (uint8_t i = 2; i <= n; i++)
        {
            c = a;
            a = b;
            b = c + a;
        }
        return b;
    }
}

uint32_t fibo(uint8_t n)
{
    if (n <= 1) {
        return n;
    }
    uint32_t table[256];
    table[0] = 0;
    table[1] = 1;
    for (uint8_t i = 2; i <= n; i++) {
        table[i] = table[i - 1u] + table[i - 2u];
    }
    return table[n];
}
