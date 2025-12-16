#include<bits/stdc++.h>
using namespace std;
const int N=10;
int t,n,m,p[N],maxx;
vector<int>e[N];
bitset<N>s[N];
int dt(int x){
    int ans=0;
    for(int i=0;i<e[x].size();i++){
        ans+=dt(e[x][i]);
        s[x]|=s[e[x][i]];
    }
    s[x][p[x]]=1;
    for(int i=0;i<=n+1;i++){
        if(s[x][i]==0){
            ans+=i;
            break;
        }
    }
    return ans;
}
void dfs(int stp){
    if(stp==n+1){
        maxx=max(maxx,dt(1));
        for(int i=1;i<=n;i++)s[i]&=0;
        return;
    }
    for(int i=0;i<=n;i++){
        p[stp]=i;
        dfs(stp+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            e[x].push_back(i);
        }
        dfs(1);
        cout<<maxx<<endl;
        maxx=0;
        for(int i=1;i<=n;i++)vector<int>().swap(e[i]);
        
    }
}