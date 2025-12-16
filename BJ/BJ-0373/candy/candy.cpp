#include<bits/stdc++.h>
using namespace std;
using LL = long long;
const int NR = 1e5;
struct Node{
    LL x, y;
}a[NR + 10];
bool cmp(Node x, Node y){
    return x.x < y.x;
}
LL Mins = LLONG_MAX;
LL m;
LL cal(int x, LL w){
    LL ans = x;
    if(w > m) return -1;
    ans += 2 * LL((m - w) / Mins);
    return ans;
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    scanf("%d%lld", &n, &m);
    for(int i = 1;i <= n;i++){
        scanf("%lld%lld", &a[i].x, &a[i].y);
        Mins = min(Mins, a[i].x + a[i].y);
    }
    sort(a + 1, a + 1 + n, cmp);
    a[0].x = 0;
    LL Max = 0, sum = 0;
    for(int i = 0;i <= n;i++){
        sum += a[i].x;
        Max = max(Max, cal(i, sum));
    }
    printf("%lld\n", Max);
    return 0;
}
/*
cd ~/candy && g++ candy.cpp -o candy && ./candy

5 13
9 10
4 1
2 10
10 6
3 3

*/