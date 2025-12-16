#include<bits/stdc++.h>
using namespace std;
const int M=10010;
int T,n,hm,zs[M],sd[M],qz[M],ans;
vector<int>t[M];
void dfs(int u,int fa){
    zs[u]=1;
    sd[u]=sd[fa]+1;
    for (int i=0,v;i<t[u].size();i++){
        v=t[u][i];
        if (v!=fa){
            dfs(v,u);
            zs[u]+=zs[v];
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while (T--){
        ans=0;
        memset(zs,0,sizeof(zs));
        memset(sd,0,sizeof(sd));
        memset(qz,0,sizeof(qz));
        memset(t,0,sizeof(t));
        cin>>n>>hm;
        for (int i=2,x;i<=n;i++){
            cin>>x;
            t[x].push_back(i);
        }
        if (hm==2){
            sd[1]=-1;
            dfs(1,1);
            for (int i=1;i<=n;i++){
                if (sd[i]==1){
                    qz[i]=t[i].size();
                }
            }
            for (int i=0;i<t[1].size();i++){
                qz[1]=max(qz[1],qz[t[1][i]]+1);
            }
            /*for (int i=1;i<=n;i++){
                cout<<i<<' '<<qz[i]<<'\n';
            }*/
            for (int i=1;i<=n;i++){
                if (sd[i]==1&&t[i].size()>0) ans++;
                if (sd[i]!=2)ans+=qz[i]+1;
            }
        }
        else if (hm==1){
            ans=n+1;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
