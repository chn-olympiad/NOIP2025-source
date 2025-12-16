#include <bits/stdc++.h>
#define ll long long
#define vector basic_string
#define pii array<ll,2>
using namespace std;
ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
ll n,m,a[100010],b[100010],p,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read(),p=1e18;
    for(ll i=1;i<=n;i++) a[i]=read(),b[i]=read(),p=min(p,a[i]+b[i]);
    ans=m/p*2;
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        a[i]+=a[i-1];
        if(m>=a[i]) ans=max(ans,i+(m-a[i])/p*2);
    }
    printf("%lld\n",ans);
    return 0;
}