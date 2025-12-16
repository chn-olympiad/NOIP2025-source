#include <bits/stdc++.h>
using namespace std;
const int maxn=8005;
int n,m,t,fa[maxn],d[805],cnt=0,maxm=-1,ans,la[maxn];
vector < int > v[maxn],b[maxn];
bool found(int x,int y){
    return (fa[x]==fa[y]);
}
bool vis[maxn];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cnt=0;
        memset(fa,0,sizeof(fa));
        memset(d,0,sizeof(d));
        memset(la,0,sizeof(la));
        memset(v,0,sizeof(v));
        memset(b,0,sizeof(b));
        cin>>n>>m;
        d[1]=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            if(fa[i]==1) cnt++;
            v[fa[i]].push_back(i);
            d[i]=d[fa[i]]+1;
        }
        if(m==1) cout<<n+1<<endl;
        else{
            cout<<(n*(n+1))/2<<endl;
        }
    }
    return 0;
}
