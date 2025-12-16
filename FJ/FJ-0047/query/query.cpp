#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

ll read(){
    ll x=0,f=1;char ch=getchar_unlocked();
    while(ch<'0'||'9'<ch){ch=getchar_unlocked();if(ch=='-')f=-1;}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar_unlocked();}
    return f*x;
}

const int N = 5e4+5;
const ll inf = 1e18;
ll n,a[N],q;
ll L,R,s[N],ans[N];

void cmax(ll&x,ll y){if(x<y)x=y;}

void solve(){
    L=read(),R=read();ull answer=0;
    for(int i=1;i<=n;i++)ans[i]=-inf;
    for(int i=1;i<=n;i++){
        for(int j=i+L-1;j<=i+R-1&&j<=n;j++){
            ll sb=s[j]-s[i-1];
            // cerr<<i<<" "<<j<<" "<<sb<<endl;
            for(int t=i;t<=j;t++)cmax(ans[t],sb);
        }
    }
    for(int i=1;i<=n;i++){
        answer^=(ull)(i*ans[i]);
    }printf("%llu\n",answer);
    // for(int i=1;i<=n;i++)cerr<<ans[i]<<" ";cerr<<endl;
}

int main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    n=read();for(int i=1;i<=n;i++)scanf("%lld",a+i);
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    q=read();while(q--)solve();
    return 0;
}