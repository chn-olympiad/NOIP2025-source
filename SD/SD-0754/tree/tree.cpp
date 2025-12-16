#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e3+5,N=8e3+5;;
int T;
int n,m;
int d[N],w[N],p[N],z[N];
int h[N];
int r[N],r2[N];
int ans=0,f=0;
int o=0;
struct Node{
	int to;
	int nt;
}e[N];
void add(int u,int v){
	e[++o].to=h[u];
	e[o].nt=v;
	h[u]=o;
}
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
void dfsn(int u,int k){
	d[u]=k,f=max(f,k);
	for(int i=h[u];i;i=e[i].to)
	dfsn(e[i].nt,k+1);
}
void dfs(int x){
	if(w[x]==0) ans++;
	else if(r2[x]!=0) ans+=w[x]+1;
	
	for(int i=h[x];i;i=e[i].to)
	dfs(e[i].nt); 
}
void solve(){
	ans=0,f=0;
	memset(h,0,sizeof h);
	memset(r,0,sizeof d);
	memset(r2,0,sizeof r2);
	memset(w,0,sizeof w);
	memset(p,0,sizeof p);
	memset(z,0,sizeof z);
	cin>>n>>m;
	p[1]=0;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		add(p[i],i);
		r[p[i]]++;
		r2[p[i]]++;
	}
	dfsn(1,0);
	for(int i=1;i<=n;i++)
	if(r[i]==0) q.push(make_pair(m-d[i],i));
	
	while(!q.empty()){
		int k=q.top().second;
		q.pop();
		if(w[k]==0) w[k]=z[p[k]]++;
		
		w[p[k]]=max(w[p[k]],w[k]+1);
		r[p[k]]--;
		if(r[p[k]]==0) q.push(make_pair(m-d[p[k]],p[k]));
	}
	//for(int i=1;i<=n;i++) cout<<w[i]<<" ";
	//cout<<"\n";
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) solve();
	return 0;
}


