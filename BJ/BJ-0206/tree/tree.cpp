#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8007;
int t;
int n,m;
int p[N];
ll val[N],siz[N],dep[N];
vector<int>tr[N];
multiset<int>num[N];
struct node{
    int siz,v;
    friend bool operator <(const node &a,const node &b){
        return a.siz==b.siz?a.v<b.v:a.siz<b.siz;
    }
};
void dfs(int u){
    dep[u]=dep[p[u]]+1,siz[u]=1;
    if(!tr[u].size())val[u]=1,num[u].insert(0);
    else{
        priority_queue<node>q;
        bool flg=0;
        for(int v:tr[u]){
            dfs(v);
            siz[u]+=siz[v];
            if(val[v]<dep[u]*siz[v])q.push({siz[v],val[v]-dep[u]*siz[v]});
            else flg=1;
        }
        int mrk=0;
        if(!flg){
            mrk=q.top().v;
        }
        for(int v:tr[u]){
            if(val[v]<dep[u]*siz[v]){
                if(mrk==val[v]-dep[u]*siz[v]){
                    mrk=0;
                    val[u]+=val[v];
                    for(int x:num[v])num[u].insert(x);
                }else{
                    val[v]=-1;
                }
            }else{
                val[u]+=val[v];
                for(int x:num[v])num[u].insert(x);
            }
        }
        queue<int>mex;
        for(int i=0;i<=n+1;i++){
            if(num[u].find(i)==num[u].end())mex.push(i);
        }
        for(int v:tr[u]){
            if(val[v]==-1){
                for(int i=1;i<=siz[v];i++){
                    if(!mex.empty())num[u].insert(mex.front()),mex.pop();
                    else break;
                }
            }
        }
        if(!mex.empty())num[u].insert(mex.front()),mex.pop();
        if(mex.empty())val[u]+=n+1;
        else{
            val[u]+=mex.front();
        }
    }
}
inline void init(){
    for(int i=1;i<=n;i++)tr[i].clear(),siz[i]=val[i]=dep[i]=0,num[i].clear();
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        init();
        for(int i=2;i<=n;i++)cin>>p[i],tr[p[i]].push_back(i);
        dfs(1);
        cout<<val[1]<<'\n';
        // for(int i=1;i<=n;i++)cout<<val[i]<<' '<<i<<'\n';
    }
    return 0;
}