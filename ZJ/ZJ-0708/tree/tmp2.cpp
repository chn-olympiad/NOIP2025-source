#include<bits/stdc++.h>
using namespace std;
constexpr int M=8005;
int n,m,ans,tp,stkx[M*M],stky[M*M];
vector<tuple<int,int,int>>dp[M];
int fa[M],sz[M],tmp[M][M];
vector<int>adj[M];
int read(){
    int x=0;char ch=getchar();
    while (!isdigit(ch)) ch=getchar();
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x;
}
void mako(int x){
    if (dp[x].size()<=n*2){
        vector<tuple<int,int,int>>tmp;
        for (auto [a,b,c]:dp[x]){
            int cnt=0;
            for (auto [d,e,f]:dp[x])
                if (a<=d&&b<=e&&c<=f) cnt++; 
            if (cnt==1) tmp.emplace_back(a,b,c);
        }
        swap(tmp,dp[x]);
    }
}
struct info{
    int sz,pos;
    bool operator<(const info &a) const
        {return a.sz<sz;}
};
void dfs(int x){
    sz[x]=1;
    dp[x].clear();
    dp[x].emplace_back(1,0,0);
    dp[x].emplace_back(0,1,0);
    priority_queue<info>q;
    q.push({2,x});
    for (auto y:adj[x]) dfs(y),q.push({dp[y].size(),y});
    while (q.size()>1){
        auto [s1,x]=q.top();q.pop();
        auto [s2,y]=q.top();q.pop();
        for (auto [i,p,l]:dp[x])
            for (auto [j,q,r]:dp[y])
                tmp[max(i,j)][p+q]=max(tmp[max(i,j)][p+q],l+r),
                stkx[++tp]=max(i,j),stky[tp]=p+q;
        dp[x].clear();
        while (tp){
            int fx=stkx[tp],fy=stky[tp];tp--;
            if (tmp[fx][fy]>=0)
                dp[x].emplace_back(fx,fy,tmp[fx][fy]),tmp[fx][fy]=-1;
        }
        vector<tuple<int,int,int>>().swap(dp[y]);
        mako(x);q.push({dp[x].size(),x});
        
    }
    swap(dp[x],dp[q.top().pos]);
    for (auto [p,q,r]:dp[x]) tmp[p][q]=r,stkx[++tp]=p,stky[tp]=q;
    for (auto &[p,q,r]:dp[x])
        while (q&&tmp[p+1][q-1]<r)
            p++,q--,tmp[p][q]=max(tmp[p][q],r),stkx[++tp]=p,stky[tp]=q;
    dp[x].clear();
    while (tp){
        int fx=stkx[tp],fy=stky[tp];tp--;
        if (tmp[fx][fy]>=0)
            dp[x].emplace_back(fx,fy,fx+tmp[fx][fy]),tmp[fx][fy]=-1;
    }
    mako(x);
}
void solve(){
    n=read();m=read();
    for (int i=1;i<=n;i++) adj[i].clear();
    for (int i=2;i<=n;i++) fa[i]=read(),adj[fa[i]].emplace_back(i);
    dfs(1);ans=0;
    for (auto [x,y,z]:dp[1])
        ans=max(ans,z);
    printf("%d\n",ans);
}
int main(){
    memset(tmp,-1,sizeof(tmp));
    int T=read();while (T--) solve();return 0;
}

/*
#include<bits/stdc++.h>
using namespace std;
constexpr int M=340;
int n,m,ans;
int fa[M],sz[M],dp[M][M][M],tmp[M][M];
vector<int>adj[M];
int read(){
    int x=0;char ch=getchar();
    while (!isdigit(ch)) ch=getchar();
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x;
}
void dfs(int x){
    sz[x]=1;
    dp[x][0][0]=dp[x][1][0]=dp[x][0][1]=0;dp[x][1][1]=-1e9;
    for (auto y:adj[x]){
        dfs(y);
        for (int i=0;i<=sz[x]+sz[y];i++)
            for (int j=0;j<=sz[x]+sz[y];j++)
                tmp[i][j]=-1e9;
        for (int i=0;i<=sz[x];i++)
            for (int p=0;p<=sz[x];p++)
                for (int j=0;j<=sz[y];j++)
                    for (int q=0;q<=sz[y];q++)
                        tmp[max(i,j)][p+q]=max(tmp[max(i,j)][p+q],dp[x][i][p]+dp[y][j][q]);
        for (int i=0;i<=sz[x]+sz[y];i++)
            for (int j=0;j<=sz[x]+sz[y];j++)
                dp[x][i][j]=tmp[i][j];
        sz[x]+=sz[y];
    }
    for (int i=1;i<=sz[x];i++)
        for (int j=0;j<sz[x];j++)
            dp[x][i][j]=max(dp[x][i][j],dp[x][i-1][j+1]);
    for (int i=0;i<=sz[x];i++)
        for (int j=0;j<=sz[x];j++) dp[x][i][j]+=i;
}
void solve(){
    n=read();m=read();
    for (int i=1;i<=n;i++) adj[i].clear();
    for (int i=2;i<=n;i++) fa[i]=read(),adj[fa[i]].emplace_back(i);
    dfs(1);ans=0;
    for (int i=0;i<=n;i++)
        ans=max(ans,dp[1][i][0]);
    printf("%d\n",ans);
}
int main(){int T=read();while (T--) solve();return 0;}
*/