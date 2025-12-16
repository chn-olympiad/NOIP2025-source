#include<bits/stdc++.h>
#define NOIP2025 using
#define RP namespace
#define plusplus std
NOIP2025 RP plusplus;
#define int long long
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<x<<'\n'
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
constexpr int N=1e5+5;
int a[N],b[N],idx;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n=rd(),m=rd(),mn=LONG_LONG_MAX,mnn=0,ans=0,sum=0;
    for(int i=1;i<=n;++i){
        a[i]=rd();int y=rd();
        if(a[i]+y<mn)mn=a[i]+y,mnn=i;
    }ans=(m/mn)*2;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i){
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,i+(m-sum)/mn*2);
    }cout<<ans<<'\n';
    return 0;
}
