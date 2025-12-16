#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e5+5;
int t;
int n,m;
int arr[N],nums[N],ans;
int fa[N];
vector <int> G[N];
void dfs(int x){
    if(G[x].size()==0){
        nums[x]=++arr[fa[x]];
        ans+=(!nums[x]);
        return;
    }
    for(int i=0;i<G[x].size();i++)
        dfs(G[x][i]);
    for(int i=0;i<G[x].size();i++)
        nums[x]=max(nums[x],nums[G[x][i]]+1);
    ans+=(nums[x]+1);
    return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        for(int i=1;i<=n;i++) G[i].clear();
        memset(arr,-1,sizeof(arr));
        memset(nums,0,sizeof(nums));
        memset(fa,0,sizeof(fa));
        cin>>n>>m;
        fa[1]=-1;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            G[x].push_back(i);
            fa[i]=x;
        }

        if(m==1){
            cout<<n+1<<endl;
            continue;
        }
        if(m==n-1){
            cout<<(n+1)*n/2;
            continue;
        }
        dfs(1);
        //for(int i=1;i<=n;i++) cout<<nums[i]<<" ";
        //cout<<endl;
        cout<<ans<<endl;

    }

    return 0;
}
