#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],w[N],ans;
struct node{
    int xian;
    int yuan;
    int op;
    int id;
}b[N];
int dp[N];
bool cmp(node x,node y){
    if(x.xian==y.xian){
        if(x.yuan==y.yuan)return x.id<y.id;
        return x.yuan>y.yuan;
    }
    return x.xian>y.xian;
}

void check(){
    for(int i=1;i<=m;i++)dp[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--){
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++){
        b[i].yuan=a[i]*2;
        if(w[i]==1)b[i].xian=a[i]*2;
        else b[i].xian=a[i];
        b[i].id=i;
        b[i].op=w[i];
    }
    int sum=0;
    sort(b+1,b+n+1,cmp);
    int p=m;
    for(int i=1;i<=n;i++){
        if(p-b[i].op<0)continue;
        p-=b[i].op;
        sum+=b[i].yuan/2;
    }
    if(sum==dp[m])ans++;
}

void dfs(int step){
    if(step==n+1){
        check();
        return;
    }
    w[step]=1;
    dfs(step+1);
    w[step]=2;
    dfs(step+1);
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
