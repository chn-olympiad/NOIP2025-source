#include <bits/stdc++.h>
using namespace std;
const int N=5e4+20;
const int mod=998244353;
int c,T;
int n,m;
int a[N];
long long ans;

long long fast_power(long long b,int k){
	long long sum=1;
	while(k){
		if(k&1) sum=1ll*sum*b%mod;
		b=1ll*b*b%mod;
		k>>=1;
	}
	return sum;
}

void solvem2(){
	long long ansm2=fast_power(2,n);
	int cnt=0;
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1] && a[i-1]*2>a[i]){
			ansm2=(ansm2-fast_power(2,i-2)+mod)%mod;
			ansm2=(ansm2+fast_power(2,cnt))%mod;
			cnt++;
		}
	}
	cout<<ansm2<<'\n';
}

int w[N];
bool checkansrt(){
	for(int i=2;i<=n;i++){
		if(w[i]!=w[i-1] && w[i-1]==1 && a[i-1]*2>a[i]){
			return 0;
		}
	}
	return 1;
}
void dfs(int cnt){
	if(cnt>n){
		ans=(ans+checkansrt())%mod;
		return;
	}
	w[cnt]=1;
	dfs(cnt+1);
	w[cnt]=2;
	dfs(cnt+1);
	return;
}
void solvebl(){
	dfs(1);
	cout<<ans<<'\n';
}

void clear(){
	ans=0;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		clear();
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1 && a[i]!=a[i-1]) flag=0;
		}
		if(flag){
			cout<<fast_power(2,n)<<'\n';
			continue;
		}
		sort(a+1,a+1+n);
		if(m==2) solvem2();
		else{
			solvebl();
		}
	}
	return 0;
}

