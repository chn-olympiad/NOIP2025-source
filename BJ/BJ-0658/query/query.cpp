#include<bits/stdc++.h>
#define int __int128
#define endl '\n'
using namespace std;
int oe = 1,xo = (oe<<64);
int read(){
    long long x;
    cin >> x;
    return x;
}
void print(int x){
    if(x){
        print(x/10);
        putchar(x%10+'0');
    }
}
int n,q;
int a[50005],maxx[50005],sum[50005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
//    ios::sync_with_stdio(0);
//    cin.tie(0);
//    cout.tie(0);
    n = read();
    for(int i=1;i<=n;i++){
        a[i] = read();
        sum[i] = sum[i-1]+a[i];
    }
    q = read();
    while(q--){
        int l = read(),r = read(),ans = 0;
        memset(maxx,0xc0,sizeof(maxx));
        for(int i=1;i<=n;i++){
            for(int j=i+l-1;j<i+r;j++){
                int x = sum[j]-sum[i-1];
                for(int k=i;k<=j;k++){
                    maxx[k] = max(maxx[k],x);
                }
            }
        }
        for(int i=1;i<=n;i++){
            ans^=((maxx[i]*i+xo)%xo);
        }
        print(ans);
        cout << endl;
    }
    return 0;
}
