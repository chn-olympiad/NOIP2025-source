#include<iostream>
#include<algorithm>
#include<cstdio>
#define int long long
#define N 5005
#define M 10005
using namespace std;
int c,T,n,m;
const int Mod=998244353;
struct node{
	int p,q,id;
}a[N],b[N];
int dp[M];
int ans;
bool cmp(node x,node y){
	if(x.p*y.q==y.p*x.q){
		if(x.p==y.p)
			return x.id<y.id;
		return x.p>y.p;
	}
	return x.p*y.q>y.p*x.q;
}
int _01pack(){
	for(int i=0;i<=m;i++)
		dp[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i].q;j--)
			dp[j]=max(dp[j],dp[j-b[i].q]+b[i].p);
	return dp[m];
}
void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++)
			b[i]=a[i];
		sort(b+1,b+n+1,cmp);
		int lstm=m,v=0;
		for(int i=1;i<=n;i++)
			if(lstm>=b[i].q)
				lstm-=b[i].q,v+=b[i].p;
		int curv=_01pack();
		if(v==curv)
			ans++,ans%=Mod;
		return;
	}
	a[k].q=1,dfs(k+1);
	a[k].q=2,dfs(k+1);
}
int Qpow(int aa,int bb){
	int res=1; aa%=Mod;
	while(bb){
		if(bb&1)
			res*=aa,res%=Mod;
		bb>>=1;
		aa*=aa,aa%=Mod;
	}
	res%=Mod;
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].p;
			a[i].id=i;
		}
		if(c<=5){
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		if(c==16){
			for(int i=1;i<=n;i++)
				b[i]=(node){a[i].p,2,i};
			sort(b+1,b+n+1,cmp);
			int lstm=m,v=0;
			for(int i=1;i<=n;i++)
				if(lstm>=b[i].q)
					lstm-=b[i].q,v+=b[i].p;
			int curv=_01pack();
			ans=Qpow(2,n)-(curv!=v);
			cout<<ans<<'\n';
			continue;	
		}
		cout<<Qpow(2,n)<<'\n';
	}
	return 0;
}
