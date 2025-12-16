#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5,mod=998244353;
int C,T,n,m,ans,dp[2*N];
bool ok=0;
struct node{
    int w,id,a;
}f[5005];
bool cmp(node x,node y){
    if(x.a/x.w!=y.a/y.w)return x.a/x.w<y.a/y.w;
    if(x.a!=y.a) return x.a>y.a;
    return x.id>y.id;
}
void sale(int x)
{
    //if(ok)return ;
    int num=0,yj=0;
    sort(f+1,f+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m-num>=f[i].w){
            num+=f[i].w;
            yj+=f[i].a;
        }
        for(int j=m;j>=f[i].w;j--)
            dp[j]=max(dp[j],dp[j-f[i].w]+f[i].a);
    }
    if(yj<dp[m])ans=(ans+1)%mod;
    for(int i=x;i<n;i++)
    {
        f[i].w=1;
        sale(i);
        f[i].w=2;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
//        memset(a,0,sizeof a);
        memset(f,0,sizeof f);
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>f[i].a;
            f[i].w=2;
            f[i].id=i;
//            ans+=a[i];
        }
//        sort(a+1,a+n+1,greater<int>());
        sale(n);
        int num=1;
        for(int i=1;i<=n;i++)
            num=(num*2)%mod;
        cout<<num-ans<<endl;
    }
    return 0;
}
