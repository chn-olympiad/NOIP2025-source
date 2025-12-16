#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
const int maxn=8005;
int T,n,m,fa[maxn],idx[maxn],xdi[maxn],siz[maxn],dep[maxn],cnt;
vector<int> tree[maxn];
int lowbit(int x){return x&-x;}
struct BIT{
    int dat[maxn];
    void clear(){
        for(int i=1;i<=n;++i)dat[i]=0;
    }
    void add(int x,int y){
        for(;x<=n;x+=lowbit(x))dat[x]+=y;
    }
    void add(int l,int r,int x){
        add(l,x);
        add(r+1,-x);
    }
    int query(int x){
        int res=0;
        for(;x;x-=lowbit(x))res+=dat[x];
        return res;
    }
}tg[805];
int dp[maxn][805],dp_[maxn][805],buf[805],buf_[maxn];
void dfs_(int s,int t,int ly){
    buf_[s]=0;
    for(int j=0;j<tree[s].size();++j){
        int s_=tree[s][j];
        dfs_(s_,t+1,ly);
        buf_[s]=max(buf_[s],buf_[s_]);
    }
    if(t){
        /*if(!tree[s].size()){
            for(int i=t+1;i<=m;++i){
                dp[ly][i]=max(dp[ly][i],tg[i].query(idx[s])+i);
            }
        }*/
        buf_[s]+=dp_[s][t]+t+1;
        dp[ly][t]=max(dp[ly][t],buf_[s]+tg[t].query(idx[fa[s]])+t*t);
    }
}
void dfs(int s){
    idx[s]=++cnt;
    xdi[cnt]=s;
    siz[s]=1;
    for(int j=0;j<tree[s].size();++j){
        int s_=tree[s][j];
        dfs(s_);
        siz[s]+=siz[s_];
    }
    for(int i=1;i<=m;++i)buf[i]=0;
    for(int j=0;j<tree[s].size();++j){
        int s_=tree[s][j];
        for(int j=1;j<=m;++j)buf[j]+=dp[s_][j];
    }
    for(int j=0;j<tree[s].size();++j){
        int s_=tree[s][j];
        for(int j=1;j<=m;++j){
            dp_[s_][j]=buf[j]-dp[s_][j];
            //if(s_==4&&j==1)printf("d %d\n",dp_[s_][j]);
            tg[j].add(idx[s_],idx[s_]+siz[s_]-1,dp_[s_][j]);
        }
    }
    for(int j=0;j<=m;++j)dp[s][j]=0;
    dfs_(s,0,s);
    for(int j=1;j<=m;++j){
        dp[s][j]=max(dp[s][j],dp[s][j-1]);
        dp[s][j]=max(dp[s][j],siz[s]*j);
        //printf("%d %d %d\n",s,j,dp[s][j]);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;cnt=0;m++;
        dep[1]=1;
        for(int i=1;i<=n;++i){
            tree[i].clear();
        }
        for(int i=1;i<=m;++i)tg[i].clear();
        for(int i=2;i<=n;++i){
            cin>>fa[i];
            tree[fa[i]].push_back(i);
            dep[i]=dep[fa[i]]+1;
        }
        dfs(1);
        cout<<dp[1][1]<<'\n';
    }
    return 0;
}