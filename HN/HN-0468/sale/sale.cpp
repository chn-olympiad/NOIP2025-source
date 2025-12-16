#include <bits/stdc++.h>
using namespace std;
const int N=50050;
int n,c,T,m,ans,mx;
struct node{
    int a,w,x,id;
}a[N],e[N];
bool cmp(node a,node b){
    if(a.w!=b.w) return a.w>b.w;
    else if(a.a!=b.a) return a.a>b.a;
    else return a.id<b.id;
}
void dfs(int k){
    if(k==n+1){
        for(int i=1;i<=n;i++)
            cout<<a[i].w<<" ";
        // cout<<"\n";
        int o=m,sum=0;
        for(int i=1;i<=n;i++){
            a[i].x=e[i].a/a[i].w;
            a[i].id=i;
            a[i].a=e[i].a;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(a[i].w<=o){
                sum+=a[i].a;
                o-=a[i].w;
            }
        }
        cout<<sum<<"\n";
        if(mx==sum){
            ans++;
        }else if(mx<sum){
            mx=sum;
            ans=1;
        }
        return;
    }
    a[k].w=1;
    dfs(k+1);
    a[k].w=2;
    dfs(k+1);
    return;
}
signed main(){
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>e[i].a;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}