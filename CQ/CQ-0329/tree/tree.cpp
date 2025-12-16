#include<iostream>
using namespace std;
long long t;
long long n,m;
long long cnt,rr[8006],ne[8006],h[8006];
long long a[8006];
long long p[5006][5006];
long long ans,sum;
void js(long long x){
	for(int i=0;i<=n;i++){
		p[x][i]=0;
	}
	p[x][a[x]]=1;
	for(int i=h[x];i;i=ne[i]){
		long long v=rr[i];
		js(v);
		for(int j=0;j<=n;j++){
			p[x][j]+=p[v][j];
		}
	}
//	printf("%lld\n",x);
	for(int i=0;i<=n&&p[x][i]>0;i++){
		sum++;
	}
}
void dfs(long long p){
	if(p==n){
		sum=0;
		js(1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[p+1]=i;
		dfs(p+1);
	}
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		h[i]=0;
	}
	cnt=0;
	for(int i=2;i<=n;i++){
		long long u;
		scanf("%lld",&u);
		cnt++;
		rr[cnt]=i,ne[cnt]=h[u],h[u]=cnt;
	}
	ans=0;
	dfs(0);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		solve();
	}
	return 0;
}

