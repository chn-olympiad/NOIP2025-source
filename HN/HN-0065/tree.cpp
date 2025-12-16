#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
inline int read(){
    int f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x>10)write(x/10);
    putchar(x%10+'0');
}
int T,n,m,p,ans,tmp,dp[N],vis[N],a[N],cnt[N];
vector<int> g[N];
void dfs(int x){
    int maxn=0,son=0;
    for(int y:g[x]){
        dfs(y);
        son++;
        maxn=max(maxn,dp[y]);
        ans+=dp[y];
    }
    if(son)ans++;
    dp[x]=maxn+son;
    // cout<<x<<" "<<maxn<<" "<<son<<" "<<dp[x]<<" "<<ans<<"\n";
}
void dfs2(int x,int id){
    cnt[a[x]]+=id;
    for(int y:g[x])dfs2(y,id);
}
void dfs1(int x){
    dfs2(x,1);
    int num=0;
    while(cnt[num])num++;
    tmp+=num;
    dfs2(x,-1);
    for(int y:g[x])dfs1(y);
}
void solve(int wz){
    if(wz>n){
        tmp=0;
        dfs1(1);
        ans=max(ans,tmp);
        return;
    }
    for(int i=0;i<n;i++){
        a[wz]=i;
        solve(wz+1);
    }
}
signed main(){
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;i++)dp[i]=0,g[i].clear();
        for(int i=2;i<=n;i++)cin>>p,g[p].push_back(i);
        dfs(1);
        if(n<=13){
            ans=0;
            solve(1);
            cout<<ans<<"\n";
            continue;
        }
        ans+=dp[1]+1;
        cout<<ans<<"\n";
    }
    return 0;
}
/*

*/