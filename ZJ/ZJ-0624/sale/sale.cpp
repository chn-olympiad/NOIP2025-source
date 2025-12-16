#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod=998244353;
const int noipbisheng=100217;

struct Asta{
	int a;
	double d;
}x[noipbisheng];

int c,t;
int a[noipbisheng];
int v[noipbisheng];
int vi[noipbisheng];
int dp[noipbisheng];

bool cmp(Asta x,Asta y){
	if(x.d!=y.d)return x.d>y.d;
	return x.a>y.a;
}

int f(int k,int n,int m){
	if(k==n){
		int num=0,cnt=0;
		for(int i=1;i<=n;i++){
			num+=v[i]*vi[i];
			cnt+=a[i]*vi[i];
		}
		if(num>m)return -1;
		return cnt;
	}
	int uu=0;
	vi[k+1]=0;
	uu=f(k+1,n,m);
	vi[k+1]=1;
	uu=max(uu,f(k+1,n,m));
	vi[k+1]=0;
	return uu;
}

int pand(int n,int m){
	for(int i=1;i<=n;i++){
		x[i].d=1.0*a[i]/v[i];
		x[i].a=a[i];
	}
	sort(x+1,x+1+n,cmp);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(m>=v[i]){
			m-=v[i];
			ans+=x[i].a;
			continue;
		}break;
	}
//	for(int i=1;i<=n;i++){
//		cout<<v[i]<<" ";
//	}cout<<ans<<"\n";
	int num=f(0,n,m);
//	cout<<num<<"\n";
	if(num>ans)return 0;
	return 1;
}

int ans=0;

void dfs(int k,int n,int m){
	if(k==n){
		if(pand(n,m))ans++;
		return ;
	}
	v[k+1]=1;
	dfs(k+1,n,m);
	v[k+1]=2;
	dfs(k+1,n,m);
}

void work(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==18){
		int ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans<<1)%mod;
		}
		cout<<ans<<"\n";
		return;
	}
	if((c>=10&&c<=12)||(c>=19&&c<=20)){
		int ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans<<1)%mod;
		}
		cout<<ans<<"\n";
		return;
	}
//	if(m==2){
//		
//	}
	if(n<=10){
		dfs(0,n,m);
		cout<<ans<<"\n";
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		work();
	}
}
/*

0 1
3 2
1 3 5


*/
