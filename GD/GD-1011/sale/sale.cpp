#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5005,mod=998244353;

ll Pow_(ll x,ll y){
	ll s=1;
	while(y){
		if(y&1) (s*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return s;
} 

int n,m,c[maxn],a[maxn];
ll ans,f[maxn*2];
struct NODE{ int val,id,x; }b[maxn];
void Check(){
	for(int i=1;i<=n;i++){
		if(c[i]==1) b[i].val=a[i]*2;
		else b[i].val=a[i];
		b[i].id=i;
		b[i].x=a[i];
	}
	sort(b+1,b+n+1,[](NODE a,NODE b){ return a.val!=b.val?a.val>b.val:(a.x!=b.x?a.x>b.x:a.id<b.id); });
	ll sum=0; int m2=m;
	for(int i=1;i<=n;i++){
		if(m2>=c[b[i].id]) m2-=c[b[i].id],sum+=b[i].x;
	}
	for(int i=0;i<=m;i++){
		f[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=c[i];j--){
			f[j]=max(f[j],f[j-c[i]]+a[i]);
		}
	}
	ll sum2=0;
	for(int i=1;i<=m;i++){
		sum2=max(sum2,f[i]);
	}
	ans+=(sum2==sum);
}

void Dfs(int x){
	if(x==n+1){
		Check();
		return;
	}
	c[x]=1,Dfs(x+1);
	c[x]=2,Dfs(x+1);
}

void Solve(){
	Dfs(1);
	cout<<ans<<"\n";
}

bool CheckA(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[1]) return false;
	}
	return true;
}

void SolveA(){
	cout<<Pow_(2,n)<<"\n";
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int G,T; cin>>G>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		if(n<=10){
			Solve();
			continue;
		}
		if(CheckA()){
			SolveA();
			continue;
		}
	}
	return 0;
}
