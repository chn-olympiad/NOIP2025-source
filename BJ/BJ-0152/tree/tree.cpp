#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAX = 8e3+2;
const int INF = 0x3f3f3f3f;
int n,m,t,cnt = 0;
int fa[MAX],ans = 0,mat[MAX]; 
bool vis[MAX];
vector<int> g[MAX];
vector<int> s[MAX];

void Clear(){

    for(int i = 1;i<=n;i++){

        vis[i] = false;
    }
}

void dfs(int cur,int dep){
    if(dep == m || vis[cur] == true)return;
    vis[cur] = true;
    cnt++;
    s[cnt].push_back(cur);

    for(auto i : g[cur]){

        dfs(i,dep+1);

    }
}

int main(){

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin>>t;

    while(t--){

        cin>>n>>m;
        int tmp;

        for(int i = 1;i<=n;i++){

            fa[i] = i;     
        }

        for(int i = 2;i<=n;i++){

            cin>>tmp;
            fa[i] = tmp;
            g[i].push_back(tmp);
            g[tmp].push_back(i);
        }


        for(int i = 1;i<=n;i++){
            Clear();
            vis[fa[i] = 1];
            
            dfs(i,0);
        }

        for(int i = 1;i<=cnt;i++){
            for(int j = 0;j<=s[i].size()-1;j++){

                mat[s[i][j]]++;               
                
            }
            
        }

        sort(mat+1,mat+1+n);

        for(int i = 0;i<=n-1;i++){

            ans+=mat[i];
        }

        cout<<ans<<'\n';

    }

    

    return 0;
}