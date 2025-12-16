#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005;
int t,n,m;
int a,fa[N],ans,val[N];
vector<int> e[N];
//int dep[N];
void dfs(int u){
    if(e[u].size()){
        int maxx=0,cnt=0;
        for(int i=0;i<e[u].size();i++){
            int to=e[u][i];
            //dep[to]=dep[u]+1;
            dfs(to);
            maxx=max(maxx,val[to]);
            if(val[to]==0) cnt++;
        }
        cnt--;
        val[u]=maxx+cnt+1;
        ans+=val[u]+1;
        ans-=cnt;
    }
    else{
        val[u]=0;
        ans+=1;
    }
}
/*void change(int u){
    for(auto to:e[u]){
        if(val[to]==0&&val[to]+1<val[u]){

        }
    }
    for(auto to:e[u]){
        if(val[to]==val[u]-1){

        }
    }
}*/
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a;
            fa[i]=a;
            e[a].push_back(i);
        }
        ans=0;
        dfs(1);
        //change(1);
        cout<<ans<<endl;
        for(int i=1;i<=n;i++)
            e[i].clear();
    }

    return 0;
}