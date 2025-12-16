#include<bits/stdc++.h>
using namespace std;
const int maxn=4e4+13;
int cnt[maxn];
int mex[maxn];
int dfn[maxn],fa[maxn],n,m;
int js[maxn];
vector<int>g[maxn];
vector<int>f[maxn];
priority_queue< pair<int,int> >q;
void dfs(int s){
    q.push({dfn[s],s});
    //cout<<s<<"*";
    for(int i=cnt[s];i<g[s].size();i++){
        int e=g[s][i];
        cnt[s]++;
        dfn[e]=dfn[s]+1;
        dfs(e);
    }
}
void count(int s){
    js[mex[s]]++;
    if(s!=1) count(fa[s]);
}
void spread(int s,int flag){
    if(mex[s]==flag) mex[s]++;
    if(s!=1) spread(fa[s],flag);
}
int main(){
    //freopen("tree4.in","r",stdin);
    //freopen(".out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        memset(mex,0,sizeof(mex));
        int ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            g[x].push_back(i);
            fa[i]=x;
        }
        dfs(1);
        while(!q.empty()){
            pair<int,int> e;
            e=q.top();
            q.pop();
            int x=e.first,y=e.second,maxn=-1,pos;
            count(y);
            for(int i=0;i<=n;i++){
                if(js[i]>maxn){
                    maxn=js[i];
                    pos=i;
                }
                //cout<<js[i]<<'!';
            }
            //cout<<endl;
            spread(y,pos);
            //cout<<pos<<" "<<y<<" ";
            memset(js,0,sizeof(js));
            //cout<<x<<" "<<y<<endl;
        }
        for(int i=1;i<=n;i++){
            ans+=mex[i];
            //cout<<mex[i]<<" ";
        }
        cout<<ans<<endl;
    }
    return 0;
}
