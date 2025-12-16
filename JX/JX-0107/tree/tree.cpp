#include <bits/stdc++.h>
using namespace std;


const int INF = 0x3f3f3f3f;
int dis[8001], vis[8001];
struct node{
    int v, w;
};

vector<node> G[8001];

void ins(int u, int v, int w){
    G[u].push_back(node{v, w});
    G[v].push_back(node{u, w});
}

int get_ans(int st){
    queue<int> q;
    memset(dis, INF, sizeof(dis));
    memset(vis, 0, sizeof(vis));
    dis[st] = 0;
    vis[st] = 1;
    q.push(st);
    while(!q.empty()){
        int u = q.front();
        vis[u] = 0;
        q.pop();
        for(int i = 0; i < G[u].size(); i++){
            int v = G[u][i].v, w = G[u][i].w;
            if(dis[v] > dis[u] + w){
                dis[v] = dis[u] + w;
                if(!vis[v]){
                    q.push(v);
                    vis[v] = 1;
                }
            }
        }
    }
}

int t, n, m;

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i = 1; i < n; i++){
            int p;
            cin>>p;
            ins(p, i, 3);
        }
        get_ans(1);
        cout<<dis[n-1]<<endl;
    }
}

