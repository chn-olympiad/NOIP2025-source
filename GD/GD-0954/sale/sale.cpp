#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const ll mod=998244353;
ll pw[N],Cl[N][N];
struct node{ll x;int id;}a[N];
int n,m,type,T;
ll C(int x,int y){
	if(x<y||y<0)return 0;
	return Cl[x][y];
} 
void add(ll &x,ll y){x+y>=mod?x+=y-mod:x+=y;}
bool cmp(node A,node B){return A.x>B.x||(A.x==B.x&&A.id<B.id);}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)
		scanf("%lld",&a[i].x),a[i].id=i;
	sort(a+1,a+1+n,cmp);
	ll ans(pw[n]);
	a[n+1].x=0;
	for(int i=2;i<=n;++i){
		int pc(0),tc(0);
		for(int j=1;j<i;++j){
			if(a[i].x*2<=a[j].x)++pc;
			else ++tc;
		}
		ll mc(0);
		int k=i+1;
		for(int j=i-tc;j<i;++j){
			while(k<=n+1&&a[k].x+a[i].x>=a[j].x)++k;
			if(k>n+1)break;
			mc=pw[n-k+1];
			ll res(C(i-2,m-1-j));
			ans=(ans+mod-res*mc%mod)%mod;
		}
	}
	printf("%lld\n",ans); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&type,&T);
	pw[0]=1;
	for(int i=1;i<N;++i)
		pw[i]=(pw[i-1]+pw[i-1])%mod;
	for(int i=0;i<N;++i){
		Cl[i][i]=Cl[i][0]=1;
		for(int j=1;j<i;++j)
			Cl[i][j]=(Cl[i-1][j-1]+Cl[i-1][j])%mod;
	}
	while(T--)
		solve();
	return 0;
}

