#include<bits/stdc++.h>
using namespace std;
int t,n,m,z,ans,u;
vector<int>vx[11451];
queue<int>q;
int d[11451],v[11451],vs[11451];
bool st[11451];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        for(int i=1;i<=n;i++) vx[i].clear();
        memset(d,0,sizeof d);
        memset(vs,0,sizeof vs);
        memset(v,0,sizeof v);
        memset(st,0,sizeof st);
        z=ans=u=0;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&z);
            vx[z].push_back(i);
            vs[i]=z;
            d[z]++;
        }
        for(int i=1;i<=n;i++) if(vx[i].empty()) q.push(i);
        while(q.size()){
            u=q.front();
            q.pop();
            if(vx[u].empty()){
                v[vs[u]]++;
                if(!st[vs[u]]){
                    ans++;
                    st[vs[u]]=1;
                }
            }
            else v[vs[u]]=max(v[u]+1,v[vs[u]]);
            d[vs[u]]--;
            if(d[vs[u]]==0) q.push(vs[u]);
        }
        for(int i=1;i<=n;i++) if(v[i]) ans+=(v[i]+1);
        printf("%d\n",ans);
    }
    return 0;
}
