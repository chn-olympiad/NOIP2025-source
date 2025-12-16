#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int fa[10010];
int head[10010],to[10010],nxt[10010],idx=0,d[10010];
int w[10010];
int s[10010];
int ppp(int a,int b){
    long long m=a;
    long long ans2=1;
    while(b!=0){
        if(b%2==1){
            ans2*=m;
        }
        b/=2;
        m*=m;
    }
    return ans2;
}
void add(int u,int v){
    to[++idx]=v;
    nxt[idx]=head[u];
    head[u]=idx;
}
long long ans1=0;
void dfs1(int u){
    for(int i=head[u];i;i=nxt[i]){
        dfs1(to[i]);
    }
    int aa=ppp(2,w[u]);
    s[u]=(s[u]|aa);
    s[fa[u]]=s[fa[u]]|s[u];
    int l=0;
    int p=s[u];
    //cout<<p<<" ";
    while(p!=0&&p%2==1){
        l++;
        p/=2;
    }
    ans1+=l;
}
long long ans=0;
void dfs(int u){
    //cout<<u<<" ";
    if(u>n){
        ans1=0;
        for(int i=1;i<=n;i++) s[i]=0;
        dfs1(1);
        ans=max(ans,ans1);
        //cout<<ans1<<" ";
        return;
    }
    for(int i=0;i<=6;i++){
        w[u]=i;
        dfs(u+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>t;
    while(t--){
        idx=0;
        ans=0;
        cin>>n>>m;
        fa[1]=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            add(fa[i],i);
        }
        dfs(1);
        cout<<ans<<endl;
        for(int i=0;i<=n;i++){
            head[i]=0;
            to[i]=0;
            nxt[i]=0;fa[i]=0;
        }
    }
    return 0;
}