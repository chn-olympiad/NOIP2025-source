#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
const int N=100005;
int T,n,m,fa[N],a[N],s[N];
long long sum,ans;
bool vis[1001][1001];
vector<int>e[N];
void dfs1(int x){
    for(int i=0;i<n;i++)vis[x][i]=0;
    vis[x][a[x]]=1;
    for(int u:e[x]){
        dfs1(u);
        for(int i=0;i<n;i++)vis[x][i]|=vis[u][i];
    }
    for(int i=0;i<n;i++){
        if(!vis[x][i]){
            s[x]=i;
            break;
        }
    }
    sum+=s[x];
}
void dfs(int i){
    if(i>n){
        sum=0;
        dfs1(1);
        ans=max(ans,sum);
        return;
    }
    for(int j=0;j<n;j++){
        a[i]=j;
        dfs(i+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            e[i].clear();
            a[i]=s[i]=0;
        }
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            e[fa[i]].push_back(i);
        }
        if(m==1)ans=n+1;
        else if(m==2){
            int mx=0;
            for(int u:e[1]){
                if(e[u].size()==0)ans++;
                else ans+=e[u].size()+2;
                if(e[u].size()+2>mx)mx=e[u].size()+2;
            }
            ans+=mx;
        }
        else dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}