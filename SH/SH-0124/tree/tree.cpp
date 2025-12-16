#include<bits/stdc++.h>
using namespace std;
long long t,n,m,fa[50],val[50],nans[50],deg[50],ans;
unordered_map<long long,long long>d; 

mt19937 rd(1233232);

long long getans(){
	long long rnt=0;
	memset(deg,0,sizeof(deg));
	memset(nans,0,sizeof(nans));
	queue<long long>Q;
	for(int i=2;i<=n;i++) deg[fa[i]]++;
	for(int i=1;i<=n;i++){
		if(!deg[i]) Q.push(i);
		nans[i]=1ll<<val[i];
	}
	while(!Q.empty()){
		long long x=Q.front();
		Q.pop();
		long long nval=~nans[x];
		//cout<<nval<<" "<<(nval&-nval)<<" "<<d[nval&-nval]<<endl;
		rnt+=d[nval&-nval];
		nans[fa[x]]|=nans[x];
		if(fa[x]) deg[fa[x]]--;
		if(fa[x]&&!deg[fa[x]]) Q.push(fa[x]);
	}
	//cout<<rnt;
	return rnt;
}

void dfs(long long x){
	if(x==n+1){
		ans=max(ans,getans());
		return;
	}
	for(int i=0;i<n;i++){
		val[x]=i;
		dfs(x+1);
	}
}

void solve(){
	scanf("%lld%lld",&n,&m);
	d[1]=0;
	ans=0;
	for(int i=1;i<=n;i++) d[1ll<<i]=d[1ll<<(i-1)]+1;
	for(int i=2;i<=n;i++) scanf("%lld",&fa[i]);
	for(int i=0;i<1200000/(n+4);i++){
		for(int j=1;j<=n;j++) val[j]=rd()%n;
		ans=max(ans,getans());		
	}
	printf("%lld\n",ans);
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--) solve();
	return 0;
}
