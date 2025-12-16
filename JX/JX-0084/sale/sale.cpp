#include<bits/stdc++.h>
using namespace std;
const int N=1e5+25;
int n,m,d[N],ans;
int f[30];
struct node{
    int val,w;
}a[N];
inline bool cmp1(node x,node y){
    if(x.val!=y.val)return x.val>y.val;
    else return (x.val>>(x.w-1))>(y.val>>(y.w-1));;
}
inline bool cmp2(node x,node y){
    if((x.val>>(x.w-1))!=(y.val>>(y.w-1)))
        return (x.val>>(x.w-1))>(y.val>>(y.w-1));
    else return x.val>y.val;
}
inline int check(){
    int tot=m,mx1=0,mx2=0;
    memset(f,0,sizeof(f));
    for(int j=m;j>=1;--j){
        for(int i=1;i<=n;i++)
            f[j-a[i].w]=max(f[j-a[i].w],f[j]+a[i].val);
    }
    for(int i=1;i<=m;i++)
        mx1=max(mx1,f[i]);

    cout<<'\n';
    sort(a+1,a+1+n,cmp2);
    tot=m;
    for(int i=1;i<=n;i++){
        if(tot>=a[i].w){
            tot-=a[i].w;
            mx2+=a[i].val;
        }
    }
    cout<<mx1<<' '<<mx2<<'\n';
    return (mx1==mx2);
}
inline void dfs(int x,int f){
    a[x].w=f;
    if(x==n){
        if(check())ans++;
        return;
    }
    dfs(x+1,1),dfs(x+1,1);
}
inline void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].val,a[i].val<<=1;
    ans=0;
    dfs(1,1);
    dfs(1,2);
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,_;cin>>c>>_;
    while(_--)solve();
}