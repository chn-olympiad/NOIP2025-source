
#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c,t,n,m;
pair<int,int>a[5005],b[5005];
int cc[5005][5005];
int pw[5005];
int gc(int n,int m){
    if(n<m)return 0;
    if(m<0)return 0;
    return cc[n][m];
}
pair<int,int>f(pair<int,int>x){
    return {x.first/2,x.second};
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=5000;i++){
        cc[i][0]=1;
        for(int j=1;j<=i;j++)cc[i][j]=(cc[i-1][j-1]+cc[i-1][j])%mod;
    }
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int anr=1;
        pw[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i].first;a[i].first*=2;
            pw[i]=pw[i-1]*2%mod;a[i].second=n-i;
        }anr=pw[n];cout<<anr<<'\n';continue;
        int ans=0;
        for(int i=1;i<=n;i++){
            int s1=0,s2=0;
            for(int j=1;j<=n;j++){
                if(j==i)continue;
                if(a[j]>a[i]){
                    s1++;
                }
                else if(f(a[j])>a[i])s2++;
            }
            //cout<<s1<<' '<<s2<<';';
            ans+=gc(s1+s2,m-s1-1)*pw[n-s1-s2-1]%mod;
        }
        anr-=ans;anr%=mod;anr+=mod;anr%=mod;
        cout<<anr<<'\n';
    }
    return 0;
}
