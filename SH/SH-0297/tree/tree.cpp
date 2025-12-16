#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
template<typename T>
inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch^48;ch=getchar();}
    x=f*x;
}
const int N=8005;
int t,n,m,s[N];
vector<int> e[N];
ll ans=0;
ll dfs(int u,int idx,int pre) {
    if (e[u].empty()){
        if (idx==1) {
            s[u]=1;
        }
        else {
            s[u]=0;
        }
        ans+=s[u];
        return idx-1;
    }
    ll maxx=-1;
    for (int i=0;i<e[u].size();i++ ) {
        maxx=max(maxx,dfs(e[u][i],i+1,u));
    }
    s[u]=maxx+1;
    ans+=s[u];
    return maxx;
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--) {
        cin>>n>>m;
        ans=0;
        for (int i=1;i<=n;i++) {
            e[i].clear();
            s[i]=0;
        }
        for (int i=2;i<=n;i++) {
            int x;
            cin>>x;
            e[x].pb(i);
        }
        dfs(1,1,0);
        cout<<ans<<endl;
    }
    return 0;
}