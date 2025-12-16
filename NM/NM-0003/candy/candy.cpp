#include <iostream>
#include <cstdio>
#include <queue>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N=100005;
const ll INF=1e16;
ll n,m,ans=0,sum[N],minn=INF;
inline ll read(){
    ll s=0,w=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
    return s*w;
}
struct st{ll a,b,c;}a[N];
bool cmp(st x,st y){return x.c<y.c;}
bool cmp2(st x,st y){return x.a<y.a;}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;++i){
        a[i].a=read();a[i].b=read();a[i].c=a[i].a+a[i].b;
        minn=min(minn,a[i].c);
    }
    sort(a+1,a+1+n,cmp2);
    for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i].a;
    for(int i=0;i<=n;++i){
        if(sum[i]>m)break;
        ans=max(ans,i+2*((m-sum[i])/minn));
    }
    cout<<ans;
    return 0;
}
