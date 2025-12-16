#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,m,a[5005],b[5005],dp[100005],ans=0;
struct A{
    int x,y,z;
}c[5005];
bool cmp(A a,A b){
    if(a.x*b.y!=b.x*a.y)return a.x*b.y>b.x*a.y;
    else if(a.x!=b.x)return a.x>b.x;
    else return a.z<b.z;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++)c[i].x=a[i],c[i].y=b[i],c[i].z=i;
        sort(c+1,c+n+1,cmp);
        int m2=m,sum=0;
        for(int i=1;i<=n;i++){
            if(m2>=c[i].y)m2-=c[i].y,sum+=c[i].x;
        }
        for(int i=0;i<=m;i++)dp[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=c[i].y;j--){
                dp[j]=max(dp[j],dp[j-c[i].y]+c[i].x);
            }
        }
        ans+=(sum==dp[m]);
        return;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
        ans=0;
    }
    return 0;
}
