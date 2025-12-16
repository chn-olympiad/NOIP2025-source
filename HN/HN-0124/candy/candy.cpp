#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=2e5+5;
int n,k;
ll m,ans,x[MAXN],y[MAXN],vis[MAXN];
struct node{
    ll x,num,opt;
}a[MAXN];
bool cmp(node a,node b){
    if(a.x!=b.x) return a.x<b.x;
    return a.opt>b.opt;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m,m=m*2ll;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[++k]={x[i]*2ll,i,1},a[++k]={x[i]+y[i],i,2};
    }
    sort(a+1,a+1+k,cmp);
    ll qwq=0;
    for(int i=1;i<=k;i++){
        if(a[i].opt==1){
            if(a[i].x<=m) m-=a[i].x,ans++,vis[a[i].num]=1;
            else break;
        }
        else{
            ans+=m/(2ll*a[i].x)*2ll,m%=(2ll*a[i].x),qwq=2ll*a[i].x;
            for(int j=i;j<=k;j++) if(a[j].opt==1 && a[j].x<=m) m-=a[j].x,ans++,vis[a[j].num]=1;
            break;
        }
    }
    for(int i=1;i<=n;i++) if(vis[i] && m>=2ll*y[i]) ans++,m-=2ll*y[i];
    for(int i=1;i<=n;i++) if(vis[i] && qwq && m+2*x[i]>qwq){
        ans++,m=m+2*x[i]-qwq;
    }
    cout<<ans<<'\n';
}