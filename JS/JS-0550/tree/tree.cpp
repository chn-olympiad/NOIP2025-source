#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005;
int p[N];
ll a[N];
int num[8005];
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=(k<<3)+(k<<1)+(c^48);
        c=getchar();
    }
    return k*f;
}
struct Node{
    int v;
    int siz;
};
ll ans=0;
ll cnt[N];
ll dep[N];
vector<int> g[N];
int dfs(int u,int fa,int sum){
    sum=cnt[fa];
    //cout<<u<<" "<<sum<<'\n';
    if(g[u].size()==0){
        cnt[fa]++;
        if(cnt[fa]==1)ans++;
        return sum;
    }
    for(auto v:g[u]){
        int tmp=dfs(v,u,0);
        sum=max(sum,tmp+1);
    }
    ans=ans+sum+1;
    //cout<<u<<" "<<sum<<'\n';
    return sum;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int t;
    t=read();
    while(t--){
        memset(p,0,sizeof(p));
        memset(cnt,0,sizeof(cnt));
        memset(num,0,sizeof(num));
        ans=0;
        for(int i=1;i<=N;++i){
            g[i].clear();
        }
        int n,m;
        n=read(),m=read();
        dep[1]=0;
        for(int i=2;i<=n;++i){
            p[i]=read();
            num[p[i]]++;
            g[p[i]].push_back(i);
        }
        dfs(1,0,0);
        cout<<ans<<'\n';
    }
    return 0;
}
