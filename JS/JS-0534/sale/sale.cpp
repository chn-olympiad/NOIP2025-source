#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,ans,tp[8191],dp[50][200],a[8191],a1,a2,tmp,M=998244353,w[8191];
struct C{long long a,w;}e[8191];
bool cmp(C p,C q){return (p.a*q.w-q.a*p.w?p.a*q.w>q.a*p.w:p.a>q.a);}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=0;i<(1<<n);i++){
                tmp=m,a1=0;
                memset(dp,0,sizeof dp);
            for(int j=1;j<=n;j++)e[j]={a[j],1+(!(i&(1<<(j-1))))};
            sort(e+1,e+1+n,cmp);
            for(int i=1;i<=n;i++)if(tmp>=e[i].w)tmp-=e[i].w,a1+=e[i].a;
            for(int i=1;i<=n;i++)for(int j=1;j<=m;j++)dp[i][j]=max(dp[i-1][j],(j<e[i].w?0:dp[i-1][j-e[i].w]+e[i].a));
            if(a1==dp[n][m])ans++;
        }cout<<ans<<"\n";
    }return 0;
}
