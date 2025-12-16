#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+5;
ll read() {
    char c=getchar();
    ll x=0,f=1;
    while(c<'0'||c>'9') {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
ll n,m;
int a[N],b[N];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(int i=1; i<=n; i++) {
        a[i]=read();
        b[i]=read();
        b[i]+=a[i];
    }
    sort(b+1,b+n+1);
    sort(a+1,a+n+1);
    ll ans=0, sum=0;
    for(int i=0; i<=n; i++) {
        sum+=a[i];
        if(sum>m) break;
        ans=max(ans,i+(m-sum)/b[1]*2);
    }
    printf("%lld\n",ans);
    return 0;
}
