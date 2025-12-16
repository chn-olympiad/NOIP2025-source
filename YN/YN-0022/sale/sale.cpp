#include<bits/stdc++.h>
using namespace std;
int T,id,n,m,ans,p=0;
struct node{
    double v,w;
}can[5005],c2[5005];
bool cmp(node x,node y){
    return x.v/x.w>y.v/y.w;
}
void dfs2(int x,int c,int v){
    if(x>n){
        p=max(p,v);
        return ;
    }
    if(c+c2[x].w<=m){
        dfs2(x+1,c+c2[x].w,v+c2[x].v);
    }
    dfs2(x+1,c,v);
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++){
            c2[i]=can[i];
        }
        sort(c2+1,c2+1+n,cmp);
        int sum=0,res=0;
        for(int i=1;i<=n;i++){
            if(sum+c2[i].w<=m){
                sum+=c2[i].w;
                res+=c2[i].v;
            }
        }
        dfs2(1,0,0);
        if(res==p)ans++;
       // else{
        //        cout<<"no "<<res<<" "<<p<<endl;
        //    for(int i=1;i<=n;i++){
         //      cout<<c2[i].v<<" "<<c2[i].w<<endl;
         //   }
        //    cout<<endl;
        //}
        p=0;
        return ;
    }
    can[x].w=1;
    dfs(x+1);
    can[x].w=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>id>>T;
    while(T--){
            ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>can[i].v;
            can[i].w=0;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
