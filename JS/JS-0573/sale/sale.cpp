#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int T, a[5005], m, po[5005], C[5005][5005], n;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>T>>T;
    po[0]=1;
    for(int i=1; i<=5000; i++)po[i]=po[i-1]*2%mod;
    for(int i=0; i<=5000; i++){
        C[i][0]=1;
        for(int j=1; j<=i; j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    }
    while(T--){
        cin>>n>>m;
        for(int i=1; i<=n; i++)cin>>a[i];
        sort(a+1,a+1+n);
        int p=n, ans=0;
        for(int i=n-1; i; i--){
            while(a[p]>=2*a[i])p--;
            int pos=0;
            for(int j=max(i+1,n+2-m); j<=p; j++){
                while(pos<=n&&a[pos]<a[j]-a[i])pos++;
                int now=m-(n-j)-2;
                if(now<=n-i-1){
                    ans=(ans+C[n-i-1][now]*(po[pos-1]))%mod;
                }
                else break;
            }
        }
        cout<<(po[n]-ans+mod)%mod<<'\n';
    }
    return 0;
}