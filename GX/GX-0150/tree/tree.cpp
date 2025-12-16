#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<class T>
inline void read(T& x){
    x=0;char ch=getchar_unlocked();
    while(ch<'0'||ch>'9'){
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
}
struct node{
    deque<int>son;
    int v=0;
};
struct Tr{
    vector<node>nd;
    int n,m;
    ll ans=0;
    void dfs(int x,int depth){
        if(nd[x].son.size()==0){
            ans++;
            return;
        }else if(depth==m-1){ // low - 1
            nd[x].v=nd[x].son.size();
            ans++;
            return;
        }
        int mx=-1;
        for(int s:nd[x].son){
            dfs(s,depth+1);
            mx=max(nd[s].v,mx);
            nd[x].v=mx+1;
        }
        ans+=nd[x].v+1;
    }
    inline void solve(){
        read(n),read(m);
        nd.resize(n+1);
        for(int i=2;i<=n;++i){
            int p;
            read(p);
            nd[p].son.push_back(i);
        }
        dfs(1,0);
        cout<<ans<<"\n";
    }
};
int main(){
    cin.tie()->sync_with_stdio(0);
    cout.tie()->sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    read(T);
    while(T--){
        Tr x;
        x.solve();
    }
    return 0;
}
