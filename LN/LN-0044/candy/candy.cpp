#include<bits/stdc++.h>
using namespace std;

const int maxn = 1e5+10;
long long n, m;
struct node{
    long long x, y;
    long long sum;
    int id;
}c[maxn];
int ch[5];

bool cmp1(node a, node b){
    return a.x < b.x;
}

bool cmp2(node a, node b){
    return a.sum < b.sum;
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    bool flag = 1; //if all x == y
    for(int i = 1; i <= n; i++){
        scanf("%lld%lld", &c[i].x, &c[i].y);
        c[i].sum = c[i].x + c[i].y;
        c[i].id = i;
        if(c[i].x != c[i].y) flag = 0;
    }
    if(flag){
        sort(c+1, c+n+1, cmp1);
        long long ans = m/c[1].x;
        printf("%lld", ans);
    }else{
        sort(c+1, c+n+1, cmp2);
        long long ans = (m/c[1].sum)*2;
        long long r = m-(ans/2)*c[1].sum; //how much money is left
        int now = c[1].id, nc = 1;
        ch[0] = c[1].x, ch[1] = c[1].y;
//        c[n+1].x = c[1].y, c[n+1].id = 0;
        sort(c+1, c+n+1, cmp1);
        int need = 0, have = r; //how much do I need; how much left do I have
        long long val = -0x3f3f3f3f, tot = 0; //how better; how many did I deleted
        int flag = 0, stp = 0; //did I jumped?
        for(int i = 1; i <= n; i++){
            if(c[i].id == now){
                flag = 1;
                continue;
            }
            need += c[i].x;
            while(have < need){
                if(tot > ans){
                    stp = 1;
                    break;
                }
                have += ch[nc];
                tot++;
                nc = (nc+1)%2;
            }
            if(stp) break;
            val = max(val, i-flag-tot);
        }
        r = have-need;
        while(1){
            r -= ch[nc];
            if(r < 0) break;
            val++;
            nc = (nc+1)%2;
        }
        if(val > 0) printf("%lld", ans+val);
        else printf("%lld", ans);
    }
    //7 true & 4 wrong
    return 0;
}
