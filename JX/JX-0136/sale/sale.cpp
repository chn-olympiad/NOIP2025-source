#include <bits/stdc++.h>
using namespace std;
const int nn=5005,mod=998244353;
int n,m,cs,t,a[nn],b[nn],ans;
struct node{
    int a,b;
}c[nn];
bool tmp(node p1,node p2){
    if(p1.a*(3-p1.b)==p2.a*(3-p2.b))return p1.a>p2.a;
    return p1.a*(3-p1.b)>p2.a*(3-p2.b);
}
int ksm(int x,int y){
    if(y==1)return x;
    int t=ksm(x,y/2);
    t=1ll*t*t%mod;
    if(y%2==1)t=1ll*t*x%mod;
    return t;
}
bool pd(){
    for(int i=1;i<=n;i++)c[i].a=a[i],c[i].b=b[i];
    sort(c+1,c+n+1,tmp);
    int s=m;
    for(int i=1;i<=n;i++){
        if(s<c[i].b){
            if(s==0)return 1;
            else {
                int sa=1e9,sb=0;
                for(int j=i;j;j--){
                    if(c[j].b==1)sa=c[j].a;
                }
                for(int j=i;j<=n;j++){
                    if(c[j].b==1)sb=c[j].a;
                }
                if(sa+sb<c[i].a)return 0;
                else return 1;
            }
        }else s-=c[i].b;
    }
    return 1;
}
void dfs(int x){
    if(x==n+1){
        if(pd())ans++;
        return ;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
    b[x]=0;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>cs>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        int se=a[1],fl=1;
        for(int i=1;i<=n;i++){
            if(a[i]!=se)fl=0;
        }
        if(fl)cout<<ksm(2,n)<<'\n';
        fl=1;
        for(int i=1;i<=n;i++){
            if(a[i]<=5e8)fl=0;
        }
        if(fl)cout<<ksm(2,n)<<'\n';
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
