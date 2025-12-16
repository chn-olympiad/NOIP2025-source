#include<bits/stdc++.h>
using namespace std;
const int N =5e4 + 10;
int n;
int a[N];
long long b[N];
int q;
int l, r;
long long C(int L, int R, int p){
    long long res = 0;
    long long x = 0;
    for(int d = L;d<=R;d++){
        if(p >= d){
            x = b[p] - b[p - d];
            int y = 0;
            while(y<d && p+y <= n){
                res = max(res,x);
                y++;
                x = b[p+y]- b[p-d+y];
            }
        }
        else {
            x = b[d];
            int y = 0;
            while(y<p && d+y<=n){
                res = max(res,x);
                y++;
                x= b[d+y] - b[y];
            }
        }
    }
    return res;
}

int main() {
    freopen("query.in"."r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d", &n);
    for(int i = 1;i <= n;i++){
        scanf("%d", &a[i]);
        b[i] = b[i-1] + a[i];
    }
    scanf("%d", &q);
    for(int i = 1;i <= q;i++){
        scanf("%d%d", &l,&r);
        long long ans = C(l,r,1)%1024;
        for(int j = 2;j <= n;j++){
            ans = ans ^(j*C(l,r,j)%1024);
        }
        printf("%lld",ans);
    }
    return 0;
}