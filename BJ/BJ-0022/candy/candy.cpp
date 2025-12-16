#include <bits/stdc++.h>
#define il inline
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
il int read(){
    int x=0,c=getchar();
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x;
}
const int N=5e5+5;const ll inf=1e10;
int n;ll m,a[N],mi=inf,ans;
int x,y,z;ll u,v,w;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;++i){
        x=read(),y=read();
        a[i]=x,mi=min(mi,1ll*x+y);
    }
    sort(a+1,a+1+n);u=0;
    for(int i=0;i<=n;++i){
        u+=1ll*a[i];if(u>m) break;
        if(mi<inf) v=2*((m-u)/mi);else v=0;
        ans=max(ans,1ll*i+v);
    }
    printf("%lld",ans);
    return 0;
}
