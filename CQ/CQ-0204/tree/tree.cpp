#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,p[N],h[N],cnt,maxd=-1,deep[N];
struct edge{
	int to,nxt;
}e[N*2];
void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].nxt=h[u];
	h[u]=cnt;
}
void dfs(int s){
    for(int i=h[s];~i;i=e[i].nxt){
    	int v=e[i].to;
    	deep[v]=deep[s]+1;
    	maxd=max(maxd,deep[v]);
    	dfs(v);
	}
}
int main(){
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
    	int n,m,ans=0;
    	cin>>n>>m;
    	maxd=-1,cnt=0;
    	memset(p,0,sizeof p);
    	memset(h,-1,sizeof h);
    	memset(e,0,sizeof e);
    	memset(deep,0,sizeof deep);
    	for(int i=2;i<=n;i++){
    		cin>>p[i];
    		add(p[i],i);
		}
		dfs(1);
	    for(int i=1;i<=n;i++){
	    	ans+=maxd-deep[i]+1;
		}
		cout<<ans<<endl;
	}
    return 0;
}
