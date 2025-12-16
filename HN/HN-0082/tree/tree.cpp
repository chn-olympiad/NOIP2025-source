#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace fisher{
const int N=8e3+5,M=8e2+5;
struct node{
    int id,dep;
    friend bool operator <(const node &x,const node &y){
        return x.dep>y.dep;
    }
}a[N];
int T,n,m,ans;
vector <int> e[N];
void dfs(int u,int fa){
    a[u]={u,a[fa].dep+1};
    for(auto v:e[u]) dfs(v,u);
}
int solve(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=2,p;i<=n;i++){
        cin>>p;e[p].push_back(i);
    }
    a[0]={0,-1};dfs(1,0);
    cout<<(n*m-1)<<'\n';
    return ans;
}
signed coco(){
    for(cin>>T;T;T--)
        cout<<solve()<<'\n';
    return 0;
}}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    return fisher::coco();
}
//coco,God bless you...