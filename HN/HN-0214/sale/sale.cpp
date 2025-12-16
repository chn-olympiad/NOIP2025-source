#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,ans;
struct E{
   int a,w,s;
}e[5005];
int C(E e1,E e2){
    if(e1.a/e1.w==e2.a/e2.w) return e1.s<e2.s;
    return e1.a/e1.w>e2.a/e2.w;
}
int Check(){
    int f[5005];
    for(int i=1;i<=n;i++) f[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=0;j--){
            if(j>=e[i].w) f[j]=max(f[j],f[j-e[i].w]+e[i].a);
        }
    }
    sort(e+1,e+n+1,C);
    int mm=m,sum=0;
    for(int i=1;i<=n;i++){
        if(mm>=e[i].w){
            mm-=e[i].w;
            sum+=e[i].a;
        }
    }
    return f[m]==sum;
}
void dfs(int x){
    if(x==n){
        if(Check()) ans++;
        return;
    }
    e[x+1].w=1;
    dfs(x+1);
    e[x+1].w=2;
    dfs(x+1);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>e[i].a;
            e[i].s=i;
        }
        dfs(0);
        cout<<ans;
    }
    return 0;
}

