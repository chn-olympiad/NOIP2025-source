#include <bits/stdc++.h>
#define int long long
using namespace std;

int read(){
    int x = 0, fh = 1;
    char ch = getchar_unlocked();
    for(; !isdigit(ch); ch = getchar_unlocked()) if(ch == '-') fh = -1;
    for(; isdigit(ch); ch = getchar_unlocked()) x = (x << 3) + (x << 1) + (ch - '0');
    return x * fh;
}
const int N = 1e5 + 5, INF = 1e18;
int n, m, cost, ans;
struct node{
    int l, r, sum, id;
}a[N];
bool vis[N];
bool cmp(node aa, node bb){
    return aa.l < bb.l || (aa.l == bb.l && aa.r < bb.r);
}
int fl, fr, fid, fsum;
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = read();
    int maxx2 = INF;
    for(int i = 1; i <= n; i++){
        a[i].l = read(), a[i].r = read();
        a[i].id = i;
        a[i].sum = a[i].l + a[i].r;
        if(a[i].sum < maxx2){
            maxx2 = a[i].sum;
            fl = a[i].l, fr = a[i].r, fid = i, fsum = a[i].sum;
        }
    }
    sort(a + 1, a + n + 1, cmp);
    int nl, nr, maxx = INF;
    for(int i = 1; i < n; i += 2){
        if(i == fid){
            i++;
            nl = a[i].l;
            nr = a[i + 1].l;
        }else if(i + 1 == fid){
            nl = a[i].l;
            nr = a[i + 2].l;
            i++;
        }else{
            nl = a[i].l;
            nr = a[i + 1].l;
        }
        if(nl + nr <= fsum){
            cost += nl + nr;
            ans += 2;
            maxx = nr;
        }else break;
    }
    ans += (m - cost) / fsum * 2;
    cost += (m - cost) / fsum * fsum;
    if(m - cost >= fl){
        ans++;
    }else{
        if(maxx != INF){
            if(m - cost + maxx >= fsum){
                ans++;
            }
        }
        
    }
    printf("%lld\n", ans);
    return 0;
}
/*
我为什么过了两个小时才肘出来T1
我真的太蒻了呜呜呜
*/