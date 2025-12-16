#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline void xxx(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}
inline ll read(){
    ll x=0,k=1;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-')k=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*k;
}
const int N=1e5+11;
ll n,m;
ll a[N],b[N],minn;
ll ans;
signed main(){
    xxx();
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        b[i]=read();
        if(i==1)minn=a[i]+b[i];
        else minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);

    ans=m/minn;
    m=m-ans*minn;
    ans*=2;
    for(int i=1;i<=n;i++){
        if(m-a[i]<0)break;
        m-=a[i];
        ans++;
    }
    printf("%lld",ans);
    return 0;
}
