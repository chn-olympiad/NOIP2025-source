#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
const int INF=1e18;
struct node{
    int x,y,v;
}e[N];
int n,m,ans,s=INF,a[N];
bool cmp(node x,node y){
    return x.x<y.x;
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1,u;i<=n;i++)
        cin>>a[i]>>u,s=min(s,a[i]+u);
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        if(i) a[i]+=a[i-1];
        if(a[i]>m) break;
        ans=max(ans,i+(m-a[i])/s*2);
    }
    cout<<ans<<endl;
    return 0;
}