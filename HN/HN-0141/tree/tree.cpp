#include<bits/stdc++.h>
using namespace std;
const int N = 10+10;
int t,n,m,p[N],id[N],ans,sum,st[N],cnt;
vector<int>e[N];
void solve(int x,int fath){
    st[++cnt]=id[x];
    for(auto it:e[x]){
        if(it==fath) continue;
        solve(it,x);
    }
}
void dfs(int x){
    if(x==n+1){
        sum=0;
        for(int i=1;i<=n;++i){
            cnt=0;
            solve(i,p[i]);
            sort(st+1,st+cnt+1);
            st[0]=-1,st[cnt+1]=1e9;
            int pos=0;
            for(int j=1;j<=cnt+1;++j){
                if(st[j]==st[j-1]) continue;
                if(st[j]!=st[j-1]+1){
                    pos=st[j-1]+1;
                    break;
                }
            }
            sum+=pos;
        }
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<=n;++i){
        id[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) e[i].clear();
        ans=0;
        for(int i=2;i<=n;++i){
            cin>>p[i];
            e[i].emplace_back(p[i]);
            e[p[i]].emplace_back(i);
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}