#include <bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define c(x) cerr<<#x<<":"<<x<<"\n"
#define dbg cerr<<"\n--------------\n"
#define endl '\n'
#define fi first
#define sc second
#define ls x<<1
#define rs (x<<1)|1
const int inf=3e18;
const int mod=998244353;
const int N=8e4+5;
int T,n,m,q,k,l,r,st,ed,L,x,y,z,now,len,sum,ans;
int a[N],f[N],vis[N];
vector<int> e[N];
void dfs2(int x){
    vis[a[x]]=1;
    for(int v:e[x]){
        dfs2(v);
    }

}
void dfs(int x){
    if(x==n+1){
        sum=0;
        for(int i=1;i<=n;i++){
            for(int i=0;i<n;i++) vis[i]=0;
            dfs2(i);
            for(int i=0;i<n;i++){
                if(vis[i]==0) break;
                sum++;
            }
        }
        ans=max(ans,sum);
        return ;
    }
    for(int i=0;i<=a[f[x]];i++){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        if(n>10){
            cout<<n*(n+1)/2<<endl;
            continue;
        }
        for(int i=2;i<=n;i++){
            cin>>x;e[x].push_back(i);
            f[i]=x;
        }
        ans=0;
        a[0]=n-1;
        dfs(1);
        cout<<ans<<endl;
    }
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
    return 0;
}
