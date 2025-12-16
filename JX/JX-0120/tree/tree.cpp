#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 8005;

vector<int> graph[MAXN];
int c[8005];
int val[8005];

int dfs(int p){
    int ans = 0;
    for(int v:graph[p]){
            if(c[v]!=0){
                ans+=dfs(v);
            }else{
                return 1;
            }
    }
    val[p] = ans;
}
int dfs2(int p){
    int ans = val[p]+1;
    for(int v:graph[p]){
        if(c[v] == 0){
            return val[v]+1;
        }else{
            ans+=dfs2(v);
        }
    }
    return ans;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("tree2.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t;
    cin>>t;
    while(t--){
            memset(c,0,sizeof(c));
            memset(val,0,sizeof(val));
        int n,m;
        cin>>n>>m;
        for(int i =1;i<n;i++){
            int p;
            cin>>p;
            graph[p].push_back(i+1);
            c[p]++;
        }
        dfs(1);
        cout<<dfs2(1)<<"\n";
    }

    return 0;
}
