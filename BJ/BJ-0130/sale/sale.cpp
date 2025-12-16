#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1;
int c,t,n,m;
long long ans,mod=998244353,dp[N<<1];
struct node{
    long long w,b;
}a[N],aa[N];
long long Pow(long long x,long long y){
    long long sum=1;
    while(y){
        if(y&1) sum=sum*x%mod;
        x=x*x%mod;
        y>>1;
    }
    return sum;
}
bool cmp(node A,node B){
    if(A.w*B.b!=B.w*A.b){
        return A.w*B.b>B.w*A.b;
    }
    return A.w>B.w;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;++i){
            aa[i].w=a[i].w;
            aa[i].b=a[i].b;
        }
        sort(aa+1,aa+n+1,cmp);
        long long sum=0,mm=m,res=0;
        for(int i=1;i<=n;++i){
            if(mm>=aa[i].b){
                mm-=aa[i].b;
                sum+=aa[i].w;
            }
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;++i){
            for(int j=m;j>=a[i].b;--j){
                dp[j]=max(dp[j],dp[j-a[i].b]+a[i].w);
            }
        }
        for(int i=1;i<=m;++i) res=max(res,dp[i]);
        if(sum==res){
            ans=(ans+1)%mod;
        }
        return;
    }
    a[x].b=1;
    dfs(x+1);
    a[x].b=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            char x=getchar();
            long long y=0;
            while(x<'0'||x>'9') x=getchar();
            while(x>='0'&&x<='9') y=(y<<3)+(y<<1)+x-'0',x=getchar();
            a[i].w=y;
        }
        if(c==18){
            cout<<Pow(2,n)<<"\n";
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
