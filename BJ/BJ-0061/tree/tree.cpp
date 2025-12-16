#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
#include<cstdlib>
using namespace std;
int n,m,t,dep[8005],dp[4005][4005];
int vis[8005];
vector<int> e[8005];
struct l{
    int st,ed;
};
vector<l> ls;
bool cmp(l i,l j){
    return dep[i.ed]>dep[j.ed];
}
void dfs(int k){
    if(e[k].empty()){
        l u;
        u.st=t;
        u.ed=k;
        ls.push_back(u);
        return;
    }
    int odt;
    if(k!=1&&e[k].size()>=2){
        l u;
        u.st=t;
        u.ed=k;
        ls.push_back(u);
        odt=t;
        t=k;
    }
    for(int i=0;i<e[k].size();i++){
        dep[e[k][i]]=dep[k]+1;
        dfs(e[k][i]);
    }
    if(e[k].size()>=2){
        t=odt;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int o;
    cin>>o;
    while(o--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int q;
            cin>>q;
            e[q].push_back(i);
        }
        /*
        if(m==2){
            cout<<n+2<<'\n';
            continue;
        }
        */
        t=1,dep[1]=0;
        dfs(1);
        long long ans=0;
        //cout<<ls.size();
        sort(ls.begin(),ls.end(),cmp);
        for(int i=0;i<ls.size();i++){
            int S=ls[i].st,T=ls[i].ed;
            //cout<<S<<' '<<T<<'\n';
            int d1=dep[S],d2=dep[T];
            if(vis[T]==-1){
                vis[T]=0;
                dp[T][0]=1;
            }
            if(vis[S]==-1){
                vis[S]=0;
            }
            for(int i=d2-d1;i<=n;i++){
                int k=i-(d2-d1);
                dp[S][i]=max(dp[S][i],dp[T][k]+(k+i+1)*(i-k+2)/2);
                //cout<<S<<' '<<i<<' '<<dp[S][i]<<' '<<k<<'\n';
            }
        }
        int maxx=-1;
        for(int i=0;i<=n;i++){
            maxx=max(maxx,dp[1][i]);
        }
        cout<<maxx;
        for(int i=0;i<=n;i++){
            vis[i]=-1;
            e[i].clear();
        }
    }
    return 0;
}
