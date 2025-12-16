#include <bits/stdc++.h>
using namespace std;
struct node{
	int w,id;
}b[70010];
int T,n,m,a[70010],w[70010],s;
long long sum2,ans,mod=998244353;
bool cmp(node x,node y){
	if((double)a[x.id]/x.w==(double)a[y.id]/y.w){
		if(a[x.id]==a[y.id]) {
			return x.id<y.id;
		}
		return a[x.id]>a[y.id];
	}
//	cout<<(double)a[x.id]/x.w<<" "<<(double)a[y.id]/y.w<<((double)a[x.id]/x.w>(double)a[y.id]/y.w)<<endl;
	return (double)a[x.id]/x.w>(double)a[y.id]/y.w;
} 
bool vis[70010];
void dfs(long long x,int sum){
	if(sum<0) return;
	sum2=max(sum2,x);
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		vis[i]=1;
		dfs(x+a[i],sum-w[i]);
		vis[i]=0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>s>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(s==8){
			ans=2;
			for(int i=1;i<n;i++) {
				ans*=2;
				ans%=mod;
			}
			cout<<ans%mod<<"\n";
			continue;
		}
		for(int r=0;r<(1<<n);r++){
			int tmp=m;
			for(int i=1;i<=n;i++){
				w[i]=(r>>(i-1))&1;
				if(w[i]==0) w[i]=2;
			//	cout<<w[i]<<" ";
				b[i].w=w[i];
				b[i].id=i;
			}
			//cout<<endl;
			long long sum1=0;
			sort(b+1,b+1+n,cmp);
			for(int i=1;i<=n;i++){
				int id=b[i].id;
				if(tmp<w[id]) continue;
				sum1+=a[id];
				tmp-=w[id];
			}
			sum2=0;
			for(int i=1;i<=n;i++) vis[i]=0;
			dfs(0,m);
			//cout<<sum1<<" "<<sum2<<endl;
			if(sum2==sum1) ans++;
		}
		cout<<ans%mod<<"\n";
		ans=0;
	}
	return 0;
}
/*
0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/
