#include<bits/stdc++.h>
using namespace std;
long long read(){
    long long w=1,s=0;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')w*=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+ch-'0';
        ch=getchar();
    }
    return w*s;
}
const long long N=8e3+500;
long long t;
long long n,m,fa[N],va[N],dp[N];
long long pre[N],k;
long long ans=0;
long long du[N];
struct edge{
    long long from,to,next;
}a[N];
void add(long long u,long long v){
    a[++k].from=u;
    a[k].to=v;
    a[k].next=pre[u];
    pre[u]=k;
}
long long check(long long u1){
    long long u=fa[u1];
    long long maxn=-1;
    for(register long long i=pre[u];i;i=a[i].next){
        long long v=a[i].to;
        if(v!=fa[u]&&v!=u1){
            if(dp[v]!=-1){
                maxn=max(maxn,dp[v]);

            }
            if(du[v]!=0){
                return -1;
            }
        }
    }
    return maxn;
}
void dfs(long long u){
    long long lst=-1;
    if(du[u]==0&&dp[u]==-1){
            long long now=check(u);
            //cout<<u<<" "<<now<<"\n";
            if(now==-1)dp[u]=0;
            else dp[u]=now+1;
            return;
    }
    for(register long long i=pre[u];i;i=a[i].next){
        long long v=a[i].to;
        if(v==fa[u])continue;
        //if(v==5){
        //    cout<<endl;
        //    cout<<du[5]<<" "<<dp[5]<<"\n";
        //}
        dfs(v);
        if(lst==-1){
            lst=v;
            dp[u]=max(dp[u],dp[v]+1);
            continue;
        }
        if(dp[v]==-1)dp[v]=max(dp[v],dp[lst]+1);
        dp[u]=max(dp[u],dp[v]+1);
        /*if(lst==-1){
            lst=v;
            dp[u]=max(dp[u],dp[v]+1);
            continue;
        }
        dp[v]=max(dp[v],dp[lst]+1);
        lst=v;
        dp[u]=max(dp[u],dp[v]+1);
        */
    }
}
void work(){
    ans=0;
    n=read(),m=read();
    fa[1]=1;
    for(register long long i=2;i<=n;i++){
        fa[i]=read();
        du[fa[i]]++;
        add(fa[i],i);
    }
    //for(register int i=1;i<=n;i++)cout<<du[i]<<" ";
    //cout<<endl;
    for(register long long i=1;i<=n;i++){
        dp[i]=-1;
    }
    dfs(1);
    //cout<<ans;
    for(register long long i=1;i<=n;i++){
        if(du[i]==0){
            if(dp[i]==0)ans++;
        }
        else ans+=(dp[i]+1);
    }
    cout<<ans<<"\n";
    //for(register int i=1;i<=n;i++)cout<<i<<" "<<dp[i]<<"    ";
    //cout<<endl;
    for(register long long i=1;i<=n;i++)du[i]=0;
    for(register long long i=1;i<=n;i++)dp[i]=0;
    for(register long long i=1;i<=k;i++){
        a[i].from=0;
        a[i].to=0;
        a[i].next=0;
        pre[i]=0;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--)work();
    return 0;
}
/*
0+1+3+4+1+1+2+3+5+6+7+8+1


*/
