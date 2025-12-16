#include<bits/stdc++.h>
using namespace std;
const int N=8007;
struct E{
    int nxt,to;
}e[N];
int head[N],cnt,T,n,m,ans;
void add(int u,int v){
    e[++cnt]=E{head[u],v};
    head[u]=cnt;
}
int dfs(int u,int fa){
    int cnt=0,res=0,yz=0;
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].to;cnt++;
        int tmp=dfs(v,u);
        res=max(res,tmp);
        if(tmp==0){
            yz++;
        }
    }
    if(cnt==0) return 0;
    if(yz) ans++;
    if(yz==cnt){
        res=max(res,yz);
        ans+=(yz+1);
        //cout<<u<<' '<<yz<<'\n';
        return yz;
    }
    //cout<<u<<' '<<res+1<<'\n';
    ans+=res+2;
    return res+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        ans=cnt=0;memset(head,0,sizeof(head));
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;cin>>x;
            add(x,i);
        }
        dfs(1,0);
        cout<<ans<<'\n';
    }
    return 0;
}
