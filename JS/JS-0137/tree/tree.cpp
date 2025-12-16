#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
template <typename T> void read(T &x){
    x=0;char c=getchar();int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x*=f;
}
int n,m;
int fa[N],in[N];
int a[N],ans[N];
int h[N];
int sum;
queue<int> q;
void topsort(){
    while(!q.empty())q.pop();
    for(int i=1;i<=n;i++)
        if(!in[i])
            q.push(i);
    while(!q.empty()){
        int u=q.front();q.pop();
        //cout<<a[u]<<" "<<ans[u]<<'\n';
        for(int i=0;i<=n;i++)h[i]=0;
        h[ans[u]]++;
        int v=fa[u];
        while(v!=0){
            h[ans[v]]++;
            v=fa[v];
        }
        int mx=0,p;
        for(int i=0;i<=n;i++)
            if(h[i]>mx)mx=h[i],p=i;
        a[u]=p;
        if(a[u]==ans[u])ans[u]++,sum++;
        //cout<<a[u]<<" "<<ans[u]<<'\n';
        v=fa[u];
        while(v!=0){
            if(ans[v]==p){
                ans[v]++;
                sum++;
            }
            v=fa[v];
        }
        //for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<'\n';
        //for(int i=1;i<=n;i++)cout<<ans[i]<<" ";cout<<'\n';
        in[fa[u]]--;
        if(in[fa[u]]==0)q.push(fa[u]);
    }
    return;
}
void solve1(){
    read(n);read(m);
    memset(in,0,sizeof in);
    memset(a,0,sizeof a);
    memset(ans,0,sizeof ans);
    sum=0;
    fa[1]=0;
    for(int i=2;i<=n;i++){
        read(fa[i]);
        in[fa[i]]++;
    }
    topsort();
    cout<<sum<<'\n';
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;read(T);
    while(T--)solve1();
    return 0;
}
