#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
long long P=998244353;
long long ann=0;
struct node{
    double a,b,c;
    int k;
}ar[N];
int dp[50];
bool vis[50][50];
int n,m;
int w;int sum1,sum2;
bool cmp(node x,node y){
    return x.c>y.c;
}
int x(int w1){
    sum1=0;
    for(int i=1;i<=n;i++){
        if(w1>=ar[i].k){
            w1-=ar[i].k;
            sum1+=ar[i].a;
        }
    }
    return sum1;
}
int find(int w1){
    for(int i=1;i<=w;i++){
        for(int j=1;j<=n;j++)vis[i][j]=0;
    }
    for(int i=1;i<=w;i++)dp[i]=0;
    for(int i=1;i<=w;i++){
        for(int j=1;j<=n;j++){
            if(i>=ar[i].k){
                if(vis[i-ar[i].k][j]==0){
                    if(dp[i]<dp[i-ar[i].k]+int(ar[i].a)){
                        dp[i]=dp[i-ar[i].k]+int(ar[i].a);
                        vis[i-ar[i].k][j]=1;
                    }
                }
            }
        }
    }
    return dp[w1];
}
void dfs(int s){
    if(s>n){
        sort(ar+1,ar+1+n,cmp);
        if(x(w)==find(w)){
            ann++;
            ann%=P;
        }
        return ;
    }
    for(int j=1;j<=2;j++){
        if(j==1){
            ar[s].c=ar[s].a;
            ar[s].k=1;
            dfs(s+1);
        }
        else{
            ar[s].c=ar[s].b;
            ar[s].k=2;
            dfs(s+1);
        }
    }
}


int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>m;
        w=m;
        for(int i=1;i<=n;i++)cin>>ar[i].a;
        if(c==18){
            long long ans1=1;
            for(int i=1;i<=n;i++){
                ans1*=2;
                ans1%=P;
            }
            cout<<ans1<<"\n";
        }
        else{
            ann=0;
            for(int i=1;i<=n;i++){
                ar[i].b=ar[i].a/2;
            }
            dfs(1);
            cout<<ann<<"\n";
        }

    }
}
