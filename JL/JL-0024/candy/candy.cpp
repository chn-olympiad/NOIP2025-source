#include<bits/stdc++.h>
using namespace std;
#define f first
#define s second
#define int long long
typedef long long ll;
const int N=1e5+5;
pair<int,int> c[N];
int n,minn,minc,pos,cur;
ll m,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    minn=minc=INT_MAX;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&c[i].f,&c[i].s);
    sort(c+1,c+n+1);
    for(int i=1;i<=n;i++) if(c[i].f+c[i].s<=minn){minn=c[i].f+c[i].s;pos=i;}
    for(int i=1;i<=n;i++){
        if(m<c[i].f||(c[i].f<<1)>minn) break;
        m-=c[i].f,ans++,cur=i,minc=min(minc,c[i].s);
    }
    ans+=(m/minn)<<1ll,m=m%minn;
    minc=min(minc,c[cur+1].f);
    if(m>=minc) m-=minc,ans++;
    else if(m+c[cur].f>=minn) ans++;
    printf("%lld\n",ans);
}
