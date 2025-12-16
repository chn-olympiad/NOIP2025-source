#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m;
struct node{
    int f,d,w;
}a[N];
void dfs(int x){
    if(x==0)return;
    int b=a[x].f,k=0;
    for(int i=a[x].f;i<x;i++)if(a[i].f==b)a[i].w+=++k;
    if(a[a[i].f].w<=a[i].w)a[i].f+=k+1;
    dfs(a[i].f);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        int ans=0;
        cin>>n>>m;
        for(int i=0;i<=n;i++)a[i].f=a[i].d=a[i].w=0;
        memset(c,0,sizeof(c));
        a[1].f=0,a[1].d=0;
        for(int i=2;i<=n;i++)cin>>a[i].f,a[i].d=a[a[i].f].d+1;
        a[1].w=0;a[n].w=0;
        for(int i=n;i>=1;i--)if(c[i]==0)dfs(n);
        for(int i=1;i<=n;i++)ans+=a[i].w;
        cout<<ans<<endl;
    }
    return 0;
}
