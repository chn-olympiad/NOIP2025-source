#include<bits/stdc++.h>
#define int long long;
#define pii pair<int,int>
using namespace std;
const int N=8e3+5;
int t,n,m,sz[N],h[N],cnt[N],hmax[N];
vector<int>ve[N];
int read(){
    int f=1,x=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}
void init(){
    for(int i=1;i<=n;++i){
        cnt[i]=1;
        sz[i]=1;
    }
}
int dfs1(int now,int hi){
    h[now]=hi;
    if(ve[now].empty()){
        return hi;
    }
    for(int i=0;i<ve[now].size();++i){
        int to=ve[now][i];
        if(sz[to]==1){
            hmax[now]=max(hmax[now],dfs(to,hi+1));
        }
        sz[now]+=sz[to];
    }
}
int dfs2(int now){
    int ans=0;
    if(ve[now].empty()){
        return 1;
    }
    for(int i=0;i<ve[now].size();++i){
        int to=ve[now][i];
        int want=sz[to]*h[to],ww=dfs2(to);
        if(want>=ww){
            ans+=hmax[to]-h[to]+1;
            cnt[now]+=cnt[to];
        }else{
            ans+=ww;
        }
    }
    ans+=cnt[now];
    return ans;
}
void solve(){
    n=read;m=read();
    init();
    for(int i=2;i<=n;++i){
        int now=read();
        ve[now].push_back(i);
    }
    hmax[1]=dfs1(1,0);
    int ans=dfs2(1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    t=read();
    while(t--){
        solve();
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
