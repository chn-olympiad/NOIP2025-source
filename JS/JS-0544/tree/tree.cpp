#include<bits/stdc++.h>
using namespace std;
const int MAXN=8010;
struct node{
    int p;
    vector<int>child;
    int d;
    int mex,a;
}t[MAXN];
int n,m;
long long ans;
bool vis[MAXN];
queue<int>bfs;

bool childvione(node nod){
    for(int i=0;i<nod.child.size();i++){
        if(vis[nod.child[i]])return 1;
    }
    return 0;
}
bool childviall(node nod){
    for(int i=0;i<nod.child.size();i++){
        if(!vis[nod.child[i]])return 0;
    }
    return 1;
}
int childmax(node nod){
    int ret=0;
    for(int i=0;i<nod.child.size();i++){
        ret=max(ret,t[nod.child[i]].a);
    }
    return ret;
}
void solve(){
    memset(vis,0,sizeof(vis));
    for(int i=2;i<=n;i++){
        if(t[i].child.empty()){
            bfs.push(i);
        }
    }
    while(!bfs.empty()){
        int i=bfs.front();        
        if(t[i].child.empty()){//if is leaf:contribute
            if(childvione(t[t[i].p])){//follower leaf of father
                t[i].mex=0;
                t[i].a=childmax(t[t[i].p])+1;
            }else{//leader leaf of father
                t[i].mex=1;
                t[i].a=0;
            }
        }else{//if is not leaf:heritage
            if(!childviall(t[i])){//dont heritage until all children done
                bfs.push(i);
                bfs.pop();
                continue;
            }else{
                t[i].a=childmax(t[i])+1;
                t[i].mex=t[i].a+1;
            }
        }
        vis[i]=1;
        if(t[i].p && bfs.back() != t[i].p)bfs.push(t[i].p);
        bfs.pop();
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin>>T;
    while(T--){
        memset(t,0,sizeof(t));
        ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int pi;
            cin>>pi;
            t[pi].child.push_back(i);
            t[i].p=pi;
            t[i].d=t[pi].d+1;
        }
        solve();//the method is false 
        for(int i=1;i<=n;i++){
            ans+=t[i].mex;
        }
        cout<<ans<<"\n";
    }
    
    return 0;
}