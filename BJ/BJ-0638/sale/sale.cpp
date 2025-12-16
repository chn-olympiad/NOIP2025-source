/*
//freopen("sale.in","r",stdin);
//freopen("sale.out","w",stdout);
//freopen("sale.in","r",stdin);
//freopen("sale.out","w",stdout);
*/
#include<bits/stdc++.h>
#define N 500
#define ll long long
#define mod 998244353
#define lowbit(x) (x&-x)
using namespace std;

struct node{
    ll a,b;
}t[N];
ll ansf;
int C,T;
ll n,m,a[N],w[N],dp[N][N];
bool cmp(node x,node y){
    if(x.a*y.b==y.a*x.b)return x.a>y.a;
    return x.a*y.b>y.a*x.b;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++){
            t[i].a=a[i];
            t[i].b=w[i];      
        }
        sort(t+1,t+n+1,cmp);
        ll ans=0,m1=m,m2=m;
        for(int i=1;i<=n;i++){
            if(m1>=t[i].b){
                m1-=t[i].b;
                ans+=t[i].a;
            }
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m2;j++){
                if(j>=t[i].b){
                    dp[i][j]=max(dp[i-1][j],dp[i-1][j-t[i].b]+t[i].a);
                }else dp[i][j]=dp[i-1][j];
            }
        }
        if(dp[n][m2]==ans){
            ansf++;
        }
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
cin>>C>>T;
while(T--){cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    ansf=0;
    dfs(1);
    cout<<ansf<<"\n";
}
    return 0;
}