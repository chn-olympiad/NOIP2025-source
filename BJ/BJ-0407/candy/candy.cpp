#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long x[N],y[N];
struct node
{
    int id;
    long long w;
};
node f[N],g[N];
bool cmp(node a,node b){return a.w<b.w;}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)scanf("%lld%lld",&x[i],&y[i]),f[i]=(node){i,x[i]+y[i]},g[i]=(node){i,x[i]};
    sort(f+1,f+1+n,cmp);
    sort(g+1,g+1+n,cmp);
    int flag=0;
    long long ans=2ll*(m/(f[1].w));
    if(m%f[1].w>=x[f[1].id])ans++;
    for(int i=1;i<=n;i++)
    {
        if(m<g[i].w)break;
        m-=g[i].w;
        if(g[i].id==f[1].id)flag=1;
        if(!flag)ans=max(ans,2ll*(m/f[1].w)+1ll*i+(m%f[1].w>=x[f[1].id]));
        else ans=max(ans,2ll*(m/f[1].w)+1ll*i+(m%f[1].w>=y[f[1].id]));
    }
    cout<<ans<<endl;
    return 0;
}
