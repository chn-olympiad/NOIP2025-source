

#include <cstdio>
#include <algorithm>
#define ll long long

using namespace std;

int N;
ll M;
struct Node {
    ll x, y;
    const bool operator < (const Node &b) const {return x < b.x;}
} A[100009];
ll S[100009];
ll mn, res;

int main () {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &N, &M);
    mn = 1e18;
    for (int i = 1; i <= N; i++) scanf("%lld%lld", &A[i].x, &A[i].y), mn = min(mn, A[i].x + A[i].y);
    sort(A + 1, A + N + 1);
    for (int i = 1; i <= N; i++) S[i] = S[i - 1] + A[i].x;
    for (int i = 0; i <= N; i++)
        if (S[i] <= M) res = max(res, (ll)((M - S[i]) / mn) * 2 + i);
    printf("%lld\n", res);
    return 0;
}