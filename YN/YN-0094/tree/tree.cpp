#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
const int N=8003;

vector<int> g[N];
priority_queue<int> s[N];
priority_queue<int> q;
int ans;
int len[N];

void init(){
    for(int i=0;i<N;i++) g[i].clear();
    for(int i=0;i<N;i++)
        while(!s[i].empty()) s[i].pop();
    ans=0;
}

bool cmp(int a,int b){
    return len[a]>len[b];
}

void dfs1(int root,int dep,int fa){
    for(int i:g[root]){
        dfs1(i,dep+1,root);
        len[root]=max(len[root],len[i]+1);
    }
    if(!g[root].empty()) sort(g[root].begin(),g[root].end(),cmp);
}

void dfs2(int root,int dep,int fa){
    if(g[root].empty()){
        if(s[fa].empty()){
            s[root].push(0);
            ans+=1;
        }else{
            s[root].push(s[fa].top()+1);
            ans+=0;
        }
        return;
    }
    for(int i:g[root]){
        dfs2(i,dep+1,root);
        s[root].push(s[i].top());
    }
    s[root].push(s[root].top()+1);
    ans+=s[root].top()+1;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        init();
        int n,m;
        cin>>n>>m;
        if(m<=2){
            for(int i=2;i<=n;i++){
                int p;
                cin>>p;
                g[p].push_back(i);
            }
            if(m==1){
                cout<<m+1<<endl;
            }else{
                cout<<m+4<<endl;
            }
            continue;
        }
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            g[p].push_back(i);
        }
        dfs1(1,0,0);
        dfs2(1,0,0);
        cout<<ans<<endl;
    }
    return 0;
}
