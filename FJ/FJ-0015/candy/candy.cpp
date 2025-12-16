#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define R read<ll>()
#define fi first
#define se second
using namespace std;
template <typename T> inline T read(){
    T x=0,fl=1; char c=getchar();
    while(c<'0'||c>'9') (c=='-'?fl=-1:1),c=getchar();
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*fl;
}
const int inf=0x3f3f3f3f,N=100005;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,suf[N];
pair<int,int> p[N];
ll m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=R,m=R;
    for(int i=1;i<=n;i++) p[i]={R,R};
    sort(p+1,p+n+1);
    ll mn=INF;
    for(int i=1;i<=n;i++) mn=min(mn,1LL*p[i].fi+p[i].se);
    for(int i=1;i<=n;i++){
        ans=max(ans,m/mn*2+i-1);
        m-=p[i].fi;
        if(m<0) break;
    }
    if(m>=0) ans=max(ans,m/mn*2+n);
    printf("%lld\n",ans);
    return 0;
}