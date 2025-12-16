#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long sfsanw,t,n,m,a[5005],base[5005],num[5005],C[5005][5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>sfsanw>>t;
    base[0]=1;
    for(int b=1;b<=5000;b++)base[b]=base[b-1]*2ll%mod;
    for(int b=0;b<=5000;b++){
        C[b][0]=1;
        for(int c=1;c<=b;c++)C[b][c]=C[b-1][c]+C[b-1][c-1];
    }
    while(t--){
        cin>>n>>m;
        for(int b=1;b<=n;b++)cin>>a[b];
        sort(a+1,a+1+n);
        long long l=1,ans=1;
        for(int b=1;b<=n;b++){
            ans=ans*2ll%mod;
            while(l<=n && a[l]/2<a[b])l++;
            num[b]=n-l+1;
        }
        l=1;
        for(int b=1;b<=n;b++){
            if(m<2+n-b)continue;
            while(a[l]<=a[b]/2)l++;
            long long i=1;
            for(int c=b-1;c>=l;c--){
                while(a[i]+a[c]<a[b])i++;
                if(a[c]!=a[b])ans=(ans-C[num[c]+b-c-1][m-2-(n-b)]*base[i-1]%mod+mod)%mod;
                //cout<<b<<" "<<c<<" "<<C[num[c]+b-c-1][m-2-(n-b)]*base[i-1]<<"\n";
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}