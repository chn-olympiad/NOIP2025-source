#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=100050,inf=1e9;
int n,ans,res;
long long m;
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
              cout<<"Debug:"<<i<<" "<<i+1<<" "<<e[i].x<<" "<<e[i+1].x<<" "<<a[1].w<<"\n";
        }
    }
}
signed main(){
    freopen("candy4.in","r",stdin);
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
    cout<<m<<"\n";
    return 0;
}