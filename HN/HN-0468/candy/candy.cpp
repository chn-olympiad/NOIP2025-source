#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=100050,inf=1e9;
int n,ans,res;
long long m;
bool flag=1;
struct node{
    int x,y,w,id;
}a[N],e[N];
bool cmp(node a,node b){
    return a.w<b.w;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
bool vis[N];
void rp(){
    e[a[1].id].x=inf;
    sort(e+1,e+n+1,cmp2);
    int l=1,r=n-1;
    for(int i=1;i<=n-1;i+=2){
        if(e[i].x+e[i+1].x<a[1].w&&m>=e[i].x+e[i+1].x){
            ans+=2;
            vis[e[i].id]=1;
            vis[e[i+1].id]=1;
            m-=(e[i].x+e[i+1].x);
        }
    }
}
void dfs(int k,int sum,int res){
    if(sum<0)
        return;
    ans=max(ans,res);
    if(k==n+1||sum<=0)
        return;
    for(int i=1;i<=20;i++){
        int o=(i/2)*a[k].w;
        o+=(i%2)*a[k].x;
        if(o>sum) return;
        dfs(k+1,sum-o,res+i);
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].w=a[i].x+a[i].y;
        a[i].id=i;
        e[i]=a[i];
        if(a[i].x!=a[i].y) flag=0;
    }
    if(n<=10&&m<=20){
        dfs(1,m,0);
        cout<<ans<<"\n";
        return 0;
    }else if(flag==1){
        sort(a+1,a+n+1,cmp2);
        ans=m/a[1].x;
        cout<<ans<<"\n";
        return 0;
    }else{
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].x>>a[i].y;
            a[i].w=a[i].x+a[i].y;
            a[i].id=i;
            e[i]=a[i];
        }
        sort(a+1,a+n+1,cmp);
        rp();
        int o=m%a[1].w,p=m/a[1].w;
        ans+=p*2;
        m=o;
        int mn=inf;
      for(int i=1;i<=n;i++){
            if(vis[a[i].id]==1) mn=min(mn,a[i].y);
            else mn=min(mn,a[i].x);
        }
        if(m>=mn){
            ans++;
        }
        cout<<ans<<"\n";
        return 0;
    }
    return 0;
}