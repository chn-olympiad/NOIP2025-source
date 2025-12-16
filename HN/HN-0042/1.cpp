#include <iostream>

using namespace std;

const int mod = 1e9 + 7;

inline int pls(int x, int y) {return ((x + y >= mod) ? x + y - mod : x + y);}
inline int sub(int x, int y) {return ((x >= y) ? x - y : x - y + mod);}
inline int mul(int x, int y) {return 1ll * x * y % mod;}

template<class T> inline void read(T &n) {
    char c = getchar();
    int f = 0;

    n = 0;
    while(c < '0' || '9' < c) {
        c = getchar();
        if(c == '-') {
            f = 1;
        }
    }
    while('0' <= c && c <= '9') {
        n = n * 10 + c - '0';
        c = getchar();
    }

    if(f) {
        n = -n;
    }
}

template<class T> void write(T n) {
    if(n < 0) {
        putchar('-');
        write(-n);
    } else if(n < 10) {
        putchar('0' + n);
    } else {
        write(n / 10);
        putchar('0' + n % 10);
    }
}

template<int SIZE> struct BITSET {
    unsigned long long a[(SIZE >> 6) + 2];
    const int n = (SIZE >> 6) + 2;


    void clear() {
        for(int i = 0; i < n; i++) {
            a[i] = 0;
        }
    }

    void set(int x) {
        a[x >> 6] |= (1 << (x & 63));
    }

    void flip(int x) {
        a[x >> 6] ^= (1 << (x & 63));
    }

    BITSET operator & (const BITSET &b) {
        BITSET<SIZE> c;

        for(int i = 0; i < n; i++) {
            c.a[i] = (a[i] & b.a[i]);
        }

        return c;
    }

    BITSET operator | (const BITSET &b) {
        BITSET<SIZE> c;

        for(int i = 0; i < n; i++) {
            c.a[i] = (a[i] | b.a[i]);
        }

        return c;
    }

    BITSET operator ^ (const BITSET &b) {
        BITSET<SIZE> c;

        for(int i = 0; i < n; i++) {
            c.a[i] = (a[i] ^ b.a[i]);
        }

        return c;
    }
};



int main() {
    // freopen(".in", "r", stdin);
    // freopen(".out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    long long n;

    read(n);
    write(n);

    BITSET<100> x, y;

    x.set(1);
    x.set(90);
    y.set(11);
}