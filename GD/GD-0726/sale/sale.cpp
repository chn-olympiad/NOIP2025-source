#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
const int N=5005,p=998244353;
const double eps=1e-6;
int w[N],v[N],a[N];
int f[N*2];
int n,m;
int ans=0;

struct node{
	int w,v;
	double xjb;
	int id;
	bool operator <(const node &x)const{
		if(xjb==x.xjb){
			if(w==x.w)return id<x.id;
			else return w>x.w; 
		}
		return xjb>x.xjb;
	}
};

node g[N];

int tx(){
	for(int i=1;i<=n;i++){
		g[i].w=a[i],g[i].v=v[i];
		g[i].xjb=(double)a[i]/(double)v[i];
//		cout<<g[i].xjb<<" xjb\n";
		g[i].id=i;
	}
	sort(g+1,g+n+1);
	int mtx=m;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(mtx>=g[i].v){
			mtx-=g[i].v;
			cnt+=g[i].w;
			cnt;
		}
	}
	return cnt;
}

int dp(){
	for(int j=0;j<=m;j++){
		f[j]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			if(j-v[i]>=0)f[j]=max(f[j],f[j-v[i]]+w[i]);
		}
	}
	return f[m];
}

void solve(){
	int A=tx(),B=dp();
//	cout<<A<<" "<<B<<" qwq\n";
	if(A==B)ans++;
	
//	if(A!=B){
//		for(int i=1;i<=n;i++){
//			cout<<v[i]<<" ";
//		}
//		cout<<"\n";
//	}
	
	if(ans>=p)ans-=p;
	return ;
}

void dfs(int d){
	if(d==1){
		v[d]=1;
		solve();
		v[d]=2;
		solve();
		return ;
	}
	v[d]=1;
	dfs(d-1);
	v[d]=2;
	dfs(d-1);
	return ;
}

int fpow(int a,int b){
	int res=1;
	while(b>=1){
		if(b&1){
			res=(res*a)%p;
		}
		a=(a*a)%p;
		b>>=1;
	}
	return res%p;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			w[i]=a[i];
		}
		if(c==18){
			cout<<fpow(2,n)<<"\n";
			continue;
		}
		if(c==16){
			for(int i=1;i<=n;i++){
				v[i]=2;
			}
			int tra=0;
			tra=fpow(2,n);
			if(dp()!=tx())tra--;
			cout<<tra<<"\n";
			continue;
		}
		if(c==17){
			for(int i=1;i<=n;i++){
				v[i]=2;
			}
			int cy=0;
			cy=fpow(2,n);
			for(int i=1;i<=n;i++){
				v[i]=1;
				if(dp()!=tx())cy--;
				v[i]=2;
			}
			cout<<cy<<"\n";
			continue;
		}
//		cerr<<"qwq";
		dfs(n);
		cout<<ans<<"\n";
	}
	
	
	
	
	
	return 0;
}
