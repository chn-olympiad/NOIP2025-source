#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e4 + 10;

int n;
LL a[N];

unsigned long long random()
{
    unsigned long long ret = ((unsigned long long)rand() << 16) | (unsigned long long)rand();
    ret <<= 32;
    ret |= ((unsigned long long)rand() << 16) | (unsigned long long)rand();
    ret ^= ret << 13;
    ret ^= ret >> 5;
    return ret;
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    srand(time(NULL));

    scanf("%d", &n);
    for(int i=1;i <= n;i++)
    {
        scanf("%lld", a+i);
    }
    
    int q;
    scanf("%d", &q);
    while(q--)
    {
        printf("%llu\n", random());
    }

    return 0;
}