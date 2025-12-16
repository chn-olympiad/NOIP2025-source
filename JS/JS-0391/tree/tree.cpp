#include<bits/stdc++.h>
#define int long long
#define maxn 8100
#define pii pair<int,int>

using namespace std;

int t;
int n,m;
int fa[maxn];
int du[maxn];
int res[maxn];
queue<int> q;

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) du[i]=0;
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        du[fa[i]]++;
    }
    int ans=0;
    while(!q.empty()) q.pop();
    for(int i=1;i<=n;i++) if(du[i]==0) q.push(i);
    while(!q.empty()){
        int tmp=q.front();
        // cout<<tmp<<" ";
        q.pop();
        if(tmp==1){
            ans+=res[1];
            break;
        }
        if(res[tmp]) res[fa[tmp]]=max(res[fa[tmp]]+1,res[tmp]+1),ans+=res[tmp];
        else{
            if(!res[fa[tmp]]) res[fa[tmp]]=1,res[tmp]=1,ans++;
            else res[fa[tmp]]=max(res[fa[tmp]]+1,res[tmp]+1),ans+=res[tmp];
        }
        // cout<<ans<<"\n";
        du[fa[tmp]]--;
        if(du[fa[tmp]]==0) q.push(fa[tmp]);
    }
    cout<<ans<<"\n";
    // cout<<"\n";
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/