#include<bits/stdc++.h>
using namespace std;
//sudo su
//cd HN-0127/sale
//g++ sale.cpp -o sale -O2 -Wall && ./sale
#define ll long long
void fileop(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}
int n,m;
const int N = 5100,mod = 998244353;
int a[N];
ll k2[N];
ll ans;
int pp[N];
ll f[25][25];
struct nd{
    ll x,y;
};
nd fin[N];
bool cmp(nd x,nd y){
    int a1 =(x.x*2)/x.y,a2 =(y.x*2)/y.y;
    return (a1==a2)?(x.x > y.x):(a1>a2);
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++)
            for(int j = 1;j <= m;j++)
                f[i][j] = 0;
        for(int i=1;i<=n;i++){
            for(int j = 1;j <= m;j++){
                if(j - pp[i] >= 0)f[i][j] = f[i-1][j-pp[i]] + a[i];
                f[i][j] = max(f[i-1][j],f[i][j]);
            }
        }
        ll aaas = -1;
        for(int i=1;i<=m;i++){
            aaas = max(aaas,f[n][i]);
        }
        for(int i=1;i<=n;i++){
            fin[i].x = a[i];
            fin[i].y = pp[i];
        }
        sort(fin+1,fin+n+1,cmp);
        int sm = m;
        ll ab = 0;
        for(int i=1;i<=n;i++){
            if(sm>=fin[i].y){
                ab += fin[i].x;
                sm -= fin[i].y;
            }
        }
        // for(int i=1;i<=n;i++)cout<<pp[i]<<" ";
        // cout<<"\n";
        // cout<<aaas<<" "<<ab<<endl;
        if(ab>=aaas)ans++;
        return;
    }
    pp[x] = 1;
    dfs(x+1);
    pp[x] = 2;
    dfs(x+1);
    return; 
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    fileop();
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        int maxai = -1,minai = 1e9+7;
        k2[0] = 1;
        for(int i=1;i<=n;i++){
            k2[i] = (k2[i-1]*2)%mod;
            cin>>a[i];
            maxai = max(maxai,a[i]);
            minai = min(minai,a[i]);
        }
        sort(a+1,a+n+1);
        // cout<<m<<" "<<2*n-1<<endl;
        if(n<=10){
            ans = 0;
            dfs(1);
            cout<<ans<<endl;
        }else if(m==2*n-1){
            cout<<k2[n]<<'\n';
        }else if(m==2*n-2){
            int minus = 0;
            if(a[1]*2 > a[2] && a[1]!=a[2])minus++;//a1 = 1,a2 = 2,others = 2
            // cout<<a[1]<<" "<<a[2]<<" "<<minus<<endl;
            cout<<(k2[n] - minus + mod)%mod <<'\n';
        }else if(m==2){
            int minus = 0;
            for(int i=2;i<n;i++){
                if(a[i]*2 > a[n]){
                    int len = 0;
                    for(int j=1;j<i;j++){
                        if((a[i]+a[j])<a[n]){
                            len++;
                        }
                    }
                    minus = (minus + k2[len])%mod;
                }
            }
            cout<<(k2[n] - minus + mod)%mod <<'\n';

        }else if(maxai==minai){
            cout<<k2[n]<<'\n';
        }else if(maxai < 2*minai){
            if(m%2==1){
                cout<<k2[n]<<'\n';
            }else{
                cout<<k2[n]<<'\n';
            }
        }
    }
    return 0;
}