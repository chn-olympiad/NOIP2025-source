#include<bits/stdc++.h>
#define ull unsigned long long
#define F(i, a, b) for (int i = (a); i < (b); i++) 
#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
using namespace std;
const int N = 3005;
int n, q, a[N], sum[N];
int main () {
    scanf("%d%d", &n, &q);
    FOR(i, 1, n) scanf("%d", &a[i]), sum[i] = sum[i - 1] + a[i];
    
    return 0;
}