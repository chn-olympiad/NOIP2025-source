#include<iostream>
#include<algorithm>
using namespace std;
const int N=8001;
int T,n,m,f[N],d[N],c[N],s[N],ss,ans,vis[N];
bool c1(int x,int y){return d[x]>d[y];}
void dfs(int x,int p){
    vis[x]=1;
    if(vis[f[x]]){ans+=p;return;}
    ans+=p+1;
    if(x>1)dfs(f[x],p+c[f[x]]);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        c[1]=vis[1]=ss=ans=0;
        for(int i=2;i<=n;i++)cin>>f[i],d[i]=d[f[i]]+1,vis[i]=c[i]=0,c[f[i]]++;
        for(int i=2;i<=n;i++)if(!c[i])s[++ss]=i;
        sort(s+1,s+ss+1,c1);
        for(int i=1;i<=ss;i++)dfs(s[i],0);
        cout<<ans<<'\n';
    }
	return 0;
}
