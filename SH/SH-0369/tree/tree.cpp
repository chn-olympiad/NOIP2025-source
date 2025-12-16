#include<bits/stdc++.h>
using namespace std;
long long t,n,m,p[8010],h[8010],hh[8010],w[8010],u[8010],e[8010],o,ans=0,y,k;
bool v[8010][8010];
queue<int> q;
vector<int> s[8010];
void bfs(){
	for(int i=1;i<=n;++i){
		if(h[i]==0)
			q.push(i);
		else{
			for(int j=0;j<=n;++j)
				v[i][j]=0;
			w[i]=0;
			hh[i]=h[i];
		}
	}
	long long d=0;
	while(!q.empty()){
		k=q.front();
		q.pop();
		v[k][w[k]]=1;
		for(int i=0;i<=n;++i)
			if(v[k][i]==0){
				e[k]=i;
				d+=i;
				break;
			}
		if(p[k]==0)
			continue;
		for(int j=0;j<=n;++j)
			if(v[k][j])
				v[p[k]][j]=1;
		w[p[k]]=max(w[p[k]],w[k]+1);
		if(--hh[p[k]]==0)
			q.push(p[k]);
	}
	ans=max(ans,d);
}
void c(int x){
	if(x>o){
		bfs();
		return;
	}
	for(int i=0;i<n;++i){
		w[u[x]]=i;
		v[u[x]][i]=1;
		c(x+1);
		v[u[x]][i]=0;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i){
			s[i].clear();
			h[i]=0;
			for(int j=0;j<=n;++j)
				v[i][j]=0;
		}
		for(int i=2;i<=n;++i){
			scanf("%lld",&p[i]);
			s[p[i]].push_back(i);
			h[p[i]]++;
		}
		o=0;
		for(int i=1;i<=n;++i)
			if(h[i]==0)
				u[++o]=i;
		ans=0;
		c(1);
		printf("%lld\n",ans);
	}
	return 0;
}
