#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
const int N=5005;
int n,m;
ll ans,pw[N],c[N][N],a[N];
void add(ll &x,ll y){if((x+=y)>=mod)x-=mod;}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]*=2;
	sort(a+1,a+n+1,[](int x,int y){return x>y;});ans=0;
	if(m==1){printf("%lld\n",pw[n]);return;}
	for(int i=1;i<=n;i++){
		int p=i,k=i,w=a[i]/2,r=n;
		while(p+1<=n&&a[p+1]>w)p++;
		ll val=0;
		for(int j=1;j<i;j++){
			int c=i-1+(i-j-1)*2;
			if(m-1-c<0||m-1-c>j-1)continue;
			ll rec=::c[j-1][m-1-c];
			while(r>p&&a[r]+a[j]<a[i])r--,add(val,pw[n-r-1]);
			ans=(ans+rec*val)%mod;
		}r=n;
		val=0;
		for(int j=i+1;j<=p;j++){
			int c=i;
			if(m-1-c<0||m-1-c>j-2)continue;
			ll rec=::c[j-2][m-1-c];
			while(r>p&&a[r]+a[j]<a[i])r--,add(val,pw[n-r-1]);
			ans=(ans+rec*(val+(a[j]<a[i])))%mod;
		}
	}printf("%lld\n",(pw[n]-ans+mod)%mod);
}
void init(int n){
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<=n;i++){
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(N-5);
	int T;scanf("%*d%d",&T);
	while(T--)solve();
}