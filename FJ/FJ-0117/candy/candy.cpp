#include<bits/stdc++.h>
using namespace std;
int n,mn=2e9,a[100010],b[1000010];
long long m,ans,T;
signed main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;++i)scanf("%d%d",&a[i],&b[i]),mn=min(mn,a[i]+b[i]);
    ans+=m/mn*2,T=m/mn,m=m%mn;
    sort(a+1,a+n+1);
    long long res=ans;
    for(int i=1;i<=n;++i){
        if(m<a[i]){
            if(!T)break;
            --T,m+=mn,res-=2;
        }
        m-=a[i],++res,ans=max(ans,res);
    }
    printf("%lld",ans);
}