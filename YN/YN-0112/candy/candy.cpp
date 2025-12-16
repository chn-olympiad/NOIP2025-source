#include<bits/stdc++.h>
using namespace std;
constexpr int MAXN=1e5+1000;
constexpr long long INF=-0x3f3f3f3f3f3f3f3f;
struct node{
    long long x,y;
};
long long n,m,minn=-INF,ans;
node candies[MAXN];
bool cm_flag=1;

void dfs(int dep,long long cntn,long long ysn);

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for (int i=0;i<n;i++){
        scanf("%lld %lld",&candies[i].x,&candies[i].y);
        if (candies[i].x!=candies[i].y) cm_flag=0;
        minn=min(minn,candies[i].x);
    }
    if (cm_flag){
        printf("%lld\n",m/minn);
        return 0;
    }
    if (n==1){
        ans+=m/(candies[0].x+candies[0].y)*2;
        m-=(candies[0].x+candies[0].y)*(m/(candies[0].x+candies[0].y));
        ans+=min(1ll,m/candies[0].x);
        printf("%lld\n",ans);
        return 0;
    }
    dfs(0,0,m);
    printf("%lld\n",ans);
    return 0;
}

void dfs(int dep,long long cntn,long long ysn){
    if (dep==n){
        ans=max(ans,cntn);
        return ;
    }
    for (int i=0;(i+1)/2*candies[dep].x+i/2*candies[dep].y<=ysn;i++){
        dfs(dep+1,cntn+i,ysn-(i+1)/2*candies[dep].x-i/2*candies[dep].y);
    }
    return ;
}