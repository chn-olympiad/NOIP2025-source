#include<bits/stdc++.h>
using namespace std;
vector<int>v[500010];
long long cnt=0,sum=0;
long long n,m,vis[500010],b[500010];
double dp[500010];
int c,t;
struct node{
    double yuan,xing;
    int hao;
}a[500010];
void dfs(int x){
    if(x==n+1){
        cnt++;
        for(int i=1;i<=x-1;i++){
            v[cnt].push_back(b[i]);
        }
        return ;
    }
    for(int i=1;i<=2;i++){
            b[x]=i;
            dfs(x+1);
    }
}
bool cmp(node x,node y){
    if(x.xing==y.xing){
        if(x.yuan==y.yuan) return x.hao<y.hao;
        else return x.yuan>y.yuan;
    }
    else return x.xing>y.xing;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    cin>>n>>m;
    dfs(1);
    for(int i=1;i<=n;i++){
        a[i].yuan=1;
    }
    while(t--){
    for(long long k=1;k<=cnt;k++){
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            a[i].xing=a[i].yuan/v[k][i-1];
            a[i].hao=i;
        }
        sort(a+1,a+n+1,cmp);
        long long ans=0,qian=m;
        for(int i=1;i<=n;i++){
            if(qian>=v[k][i-1]){
                ans+=a[i].yuan;
                qian-=v[k][a[i].hao-1];
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=v[k][i-1];j--){
                dp[j]=max(dp[j],dp[j-v[k][i-1]]+a[i].yuan);
            }
        }
        if(ans==dp[m]){
            sum++;

        }
    cout<<sum;

    }
    return 0;
}}
