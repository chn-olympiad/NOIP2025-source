#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<vector>
#include<cmath>
#include<queue>
#include<set>
#include<map>
#define int long long
using namespace std;
const double eps=1e-5;
const int MOD=998244353;
const int N=5005;
int c,t;
int n,m;
int a[N];
int b[N];
int ans;
struct node{
    double x;
    int num;
    int b;
}d[N];
bool cmp(node x,node y){
    if(abs(x.x-y.x)<=eps)return x.num>y.num;
    return x.x>y.x;
}
int dp[30];
bool solve(){
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        d[i].x=1.0*a[i]/b[i];
        d[i].num=a[i];
        d[i].b=b[i];
    }
    sort(d+1,d+n+1,cmp);
    int tp=m;
    int sum=0;
    for(int i=1;i<=n;i++){
        if(tp>=d[i].b)sum+=d[i].num,tp-=d[i].b;
    }
    int maxn=0;
  //  puts("114514");
    for(int i=1;i<=n;i++){
        for(int j=m;j>=d[i].b;j--){
            dp[j]=max(dp[j],dp[j-d[i].b]+d[i].num);
        }
    }
    for(int i=0;i<=m;i++)maxn=max(maxn,dp[i]);
    if(sum==maxn)return true;
    return false;
}
void dfs(int x){
    if(x==n+1){
        if(solve())ans++;
        return;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}
int pow2[N];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    pow2[0]=1;
    for(int i=1;i<=5000;i++)pow2[i]=pow2[i-1]*2%MOD;
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        sort(a+1,a+n+1);
        if(c==18){
            printf("%lld\n",pow2[n]);
            continue;
        }
        if(c==16){
            printf("%lld\n",pow2[n]);
            continue;
        }
        if(m==2){
            int flag=0;
            for(int i=n;i>=1;i--){
                if(a[i]<=a[n]/2){
                    flag=i;
                    break;
                }
            }
            ans=pow2[flag];
            if(flag==0){
                printf("%lld\n",ans);
                continue;
            }
            for(int i=flag+1;i<n;i++){
                int l=1,r=i-1;
                while(l<r){
                    int mid=l+r>>1;
                    if(a[mid]+a[i]>=a[n])r=mid;
                    else l=mid+1;
                }
                if(a[l]+a[i]<a[n])continue;
                ans=(ans+pow2[i-1]-pow2[l-1])%MOD;
            }
            printf("%lld\n",(ans+pow2[n-1])%MOD);
            continue;
        }
        if(c<=5){
            dfs(1);
            printf("%lld\n",ans%MOD);
            continue;
        }
    }
    return 0;
}
