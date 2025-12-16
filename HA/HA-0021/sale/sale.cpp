#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn=5003,mod=998244353;

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

ll qpow(ll a,ll b=mod-2){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

struct node{
	int x,y;
}b[maxn];

bool cmp(node x,node y){
	if(2*x.x/x.y==2*y.x/y.y){
		return x.x>y.x;
	}
	return 2*x.x/x.y>2*y.x/y.y;
}

int n,m,ans,C,T,a[maxn],tmp[maxn];

ll dp[maxn<<1];

bool fb=true,fa=true;

void solveA(){
	cout<<qpow(2,n)<<'\n';
	return;
}

bool check(){
	int k=m;
	for(int i=1;i<=k;i++){
		dp[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=k;j>=tmp[i];j--){
			dp[j]=max(dp[j],dp[j-tmp[i]]+a[i]);
		}
	}
	for(int i=1;i<=n;i++){
		b[i].x=a[i],b[i].y=tmp[i];
	}
	sort(b+1,b+1+n,cmp);
	ll maxx=0;
	for(int i=1;i<=n;i++){
		if(k-b[i].y>=0){
			maxx+=b[i].x;
			k-=b[i].y;
		}
	}
//	if(maxx!=dp[m]){
//		for(int i=1;i<=n;i++){
//			cout<<b[i].x<<' ';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<b[i].y<<' ';
//		}
//		cout<<"\n";
//		cout<<maxx<<' '<<dp[m]<<'\n';
//	}
	return maxx==dp[m];
}

void dfs(int x){
	if(x>n){
		ans+=check();
		return;
	}
	tmp[x]=1;
	dfs(x+1);
	tmp[x]=2;
	dfs(x+1);
	return;
}

void solveB(){
	ans=1;
	for(int i=1;i<=n;i++){
		if(i+1>m){
			ans=(ans+qpow(2,n-i))%mod;
			continue;
		}
//		cerr<<i<<' ';
		ans=(ans+n-i+1)%mod;
	}
	cout<<ans<<'\n';
	return;
}

void solvem2(){
	
	return;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(i>1&&a[i]!=a[i-1]){
				fa=false;
			}
			if(a[i]<=500000000){
				fb=false;
			}
		}
		
		if(m==2*n-1||fa){
			solveA();
		}else{
			dfs(1);	
		}
		cout<<ans<<'\n';
	}
	return 0;
}
