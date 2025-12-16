#include<bits/stdc++.h>
using namespace std;
inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9') {
        if(ch=='-') f*=-1;
        ch=getchar();
    }
    while(ch<='9' && ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int fa[8008],n,m,siz[8008],dep[8008],val[8008],id[8008];
vector<int> son[8008];
inline void cal(int d) {
    //cout<<"!"<<endl;
    for(int i=1;i<=n;++i) {
        if(dep[i]!=d) continue;
        if(!son[i].size()) continue;
        for(int j=0;j<son[i].size();++j) {
            val[i]=max(val[i],val[son[i][j]]+1);
        }
    }
}
inline void solve() {
    n=read(),m=read();
    dep[1]=0;
    int maxd=0;
    for(int i=1;i<=n;++i) siz[i]=0,son[i].clear(),val[i]=-1;
    for(int i=2;i<=n;++i) fa[i]=read(),son[fa[i]].push_back(i),dep[i]=dep[fa[i]]+1;
    for(int i=1;i<=n;++i) maxd=max(maxd,dep[i]);
    for(int i=1;i<=n;++i) {
        if(son[i].size()>0) continue ;
        if(val[fa[i]]==-1) {
            //id[fa[i]]=i;
            val[i]=0;
            val[fa[i]]=1;
        }
        else {
            val[i]=val[fa[i]];
            val[fa[i]]+=1;
        }
    }
    for(int i=maxd-1;i>=0;--i) cal(i); 
    int ans=0;
    //cout<<n<<endl;
    for(int i=1;i<=n;++i) {
        //cout<<val[i]<<endl;
        if(son[i].size()==0 && val[i]!=0) continue ;
        ans+=val[i]+1;
    } 
    cout<<ans<<endl;
    return ;
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=read();
    while(t--) {
        solve();
    }
    return 0;
}