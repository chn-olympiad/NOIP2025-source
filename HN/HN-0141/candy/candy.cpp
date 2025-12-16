#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+10;
int n,m,pre[N];
struct candy{
    int x,y;
}a[N];
bool cmp(candy x,candy y){
    return x.x<y.x;
}
int f(int m,int i){
    return m/(a[i].x+a[i].y)*2+((m%(a[i].x+a[i].y))>a[i].x);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;++i) pre[i]=pre[i-1]+a[i].x;
    int id=0,mx=2e18;
    for(int i=1;i<=n;++i){
        if(a[i].x+a[i].y<mx){
            mx=a[i].x+a[i].y;
            id=i;
        }
    }
    int ans=0;
    for(int i=1;i<=n;++i)ans=max(ans,f(m,i));
    for(int j=1;j<id;++j){
        if(pre[j]<=m) ans=max(ans,j+f(m-pre[j],id));
    }
    for(int j=id+1;j<=n;++j){
        if(pre[j]-a[id].x<=m){
            ans=max(ans,j-1+f(m-pre[j]+a[id].x,id));
        }
    }
    cout<<ans<<"\n";
    return 0;
}