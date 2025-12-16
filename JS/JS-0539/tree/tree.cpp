#include<bits/stdc++.h>
using namespace std;

const int N=505;
vector<vector<int> > tree(N);
int n,m;
bitset<N> val[N],ls[N];
int jz[N];
int ans=0;
void work(int p){
    for(auto i:tree[p]){
        work(i);
        jz[p]+=jz[i];
        ls[p]|=ls[i];
    }
    for(int i=0;i<=n;i++){
        if(ls[p][i]==0){
            jz[p]+=i;
            break;
        }
    }
}

void dfs1(int p){
    if(p==n+1){
        // ls=val;
        for(int i=0;i<=n;i++){
            ls[i]=val[i];
        }
        work(1);
        ans=max(ans,jz[1]);
        memset(jz,0,sizeof jz);
        return;
    }
    for(int i=0;i<=n;i++){
        val[p][i]=1;
        dfs1(p+1);
        val[p][i]=0;
    }
}

void solve1(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)tree[i].resize(0);
    for(int i=2;i<=n;i++){
        int x;cin>>x;
        tree[x].push_back(i);
    }
    dfs1(1);
    cout<<ans<<endl;
}

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        solve1();    
    }

    return 0;
}