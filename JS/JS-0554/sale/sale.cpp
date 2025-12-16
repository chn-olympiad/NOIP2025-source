#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int mod=998244353;
int cid,T,n,m;
pair<int,int>a[5005];
int fm2[5005];
signed C[5005][5005];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>cid>>T;
    fm2[0]=1;
    for(int i=1;i<=5000;i++)fm2[i]=(fm2[i-1]*2)%mod;
    for(int i=0;i<=5000;i++){
        for(int j=0;j<=i;j++){
            if(j==0||j==i)C[i][j]=1;
            else C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
        }
    }
    while(T--){
        int ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i].first,a[i].second=i;
        sort(a+1,a+1+n,[&](pair<int,int> x,pair<int,int>y){
            if(x.first==y.first)return x>y;
            else return x<y;
        });
        // for(int i=1;i<=n;i++)cerr<<a[i].first<<' '<<a[i].second<<' '<<a[i].fi*2<<endl;

        for(int i=1;i<=n;i++){
            int p=n,cnt=0,st=n+1;
            for(int j=n;j>i;j--){
                if(a[i].fi*2>a[j].fi){
                    cnt++;
                    int M=m;
                    M-=2,M-=(cnt-1);M-=(n-st+1);
                    if(M>=0&&M<=n-st+1+cnt-1+j-i-1){
                        int mul=C[n-st+1+cnt-1+j-i-1][M];
                        while(p>=1&&a[p].fi>=a[j].fi-a[i].fi)p--;
                        p=min(p,i-1);
                        if(i>=2)(ans+=(mul*(fm2[p]+mod-1)))%=mod;
                        if(a[i].fi<a[j].fi)(ans+=mul)%=mod;
                        // cerr<<i<<' '<<j<<": "<<cnt<<' '<<st<<' '<<mul<<' '<<p<<' '<<ans<<' '<<M<<endl;
                    }
                }
                else st=j;
            }
        }
        cout<<(fm2[n]-ans+mod)%mod<<endl;
        // return 0;
    }
    return 0;
}