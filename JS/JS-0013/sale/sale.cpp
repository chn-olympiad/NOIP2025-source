#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define endl '\n'
const int mod=998244353;
inline void ad(int &x,int y){
    x+=y;if(x>=mod)x-=mod;
}
int caso,cas,n,m,a[5009],C[5009][5009],pw2[5009];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    pw2[0]=1;for(int i=1;i<=5005;i++)pw2[i]=pw2[i-1]*2%mod;
    for(int i=C[0][0]=1;i<=5005;i++)
        for(int j=C[i][0]=1;j<=i;j++)C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    cin>>caso>>cas;
    while(cas--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+1+n,greater<int>());
        int res=pw2[n];
        for(int i=1,j=0;i<=n;i++){
            while(j+1<=n&&(a[j+1]<<1)>a[i])j++;
            if((j-1)+(i-1)<m-1)continue;
            if(i>m-1)continue;
            for(int p=j,q=j+1;p>i;p--){
                while(q<=n&&a[p]+a[q]>=a[i])q++;
                if(a[p]>=a[i])continue;
                // cout<<i<<' '<<p<<' '<<q<<' '<<res<<endl;
                ad(res,mod-C[p-1-1][m-1-(i-1)-1]*pw2[n+1-q]%mod);
            }
        }
        cout<<res<<endl;
    }
    return 0;
}