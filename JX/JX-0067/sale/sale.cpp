#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5007,mod=998244353;
struct node{
    int a,w;double f;
}x[N],tmpp[N];
int c,T,n,m,dp[N<<1],ans;
bool cmp(node a,node b){
    if(a.f!=b.f) return a.f>b.f;
    return a.a>b.a;
}
int zj(){
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=x[i].w;j--){
            dp[j]=max(dp[j],dp[j-x[i].w]+x[i].a);
        }
    }
    return dp[m];
}
int xx(){
    for(int i=1;i<=n;i++)
        tmpp[i].a=x[i].a,tmpp[i].w=x[i].w,tmpp[i].f=x[i].f;
    sort(tmpp+1,tmpp+1+n,cmp);
    int tmp=m,res=0;
    for(int i=1;i<=n;i++){
        if(tmpp[i].w<=tmp){
            res+=tmpp[i].a;
            tmp-=tmpp[i].w;
        }
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>x[i].a;
        for(int k=0;k<=(1<<n)-1;k++){
            for(int j=1;j<=n;j++){
                if(k&(1<<(j-1))) x[j].w=2;
                else x[j].w=1;
                x[j].f=x[j].a*1.0/x[j].w;
                //cout<<x[j].w<<' ';
            }//cout<<'\n';
            int tmp=zj(),tmp1=xx();
            //cout<<tmp<<' '<<tmp1<<'\n';
            if(tmp==tmp1){
                ans=(ans+1)%mod;
            }
        }
        cout<<(ans%mod+mod)%mod<<'\n';
    }
    return 0;
}
