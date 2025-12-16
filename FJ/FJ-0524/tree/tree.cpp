#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=200010;
int t,n,m,to[N],nxt[N],h[N],d[N],siz[N],f[N],tot;
void add(int x,int y){
	to[++tot]=y;
	nxt[tot]=h[x];
	h[x]=tot;
}
void dfs(int x,int fa){
	int s=0,mx=0;
	siz[x]=1;
	for(int i=h[x];i;i=nxt[i]){
		int j=to[i];
		if(j==fa) continue;
		d[j]=d[x]+1;
		dfs(j,x);
		cout<<f[j]<<endl;
		s+=f[j],siz[x]+=siz[j],mx=max(mx,siz[j]);
	}
	if(!nxt[h[x]]) f[x]=1;
	else if(x==1) f[x]=s+mx;
	else f[x]=siz[x];
	cout<<x<<" "<<f[x]<<endl;
}
signed main(){
	freopen("tree4.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		tot=0;
		memset(h,0,sizeof(h));
		d[1]=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(i,x);
			add(x,i);
		}
		dfs(1,-1);
		int kk=f[1];
		for(int i=1;i<=n;i++){
			if(nxt[h[i]]) kk++;
		}
		cout<<kk<<endl;
	}
	return 0;
}

