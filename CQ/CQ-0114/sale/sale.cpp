#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,MOD=998244353;
int ID,T,n,m;
int a[N];
int gans;
int Pow(int x,int y) {
	int r=1;
	while(y) {
		if(y&1) r=1ll*r*x%MOD;
		x=1ll*x*x%MOD;
		y>>=1;
	}
	return r;
}
void Solve1() {
	sort(a+1,a+n+1,greater<int>());
	int ans=Pow(2,n);
	if(a[n-1]>a[n]&&a[n]*2>a[n-1]) (ans+=MOD-1)%=MOD;
	cout<<ans<<"\n";
}
void Solve2() {
	//只会选最大的两个 1
	//最大的 2
	sort(a+1,a+n+1,greater<int>());
	int ans=Pow(2,n);
	for(int i=2;i<=n;i++) {//价格最高的 1
		if(a[i]*2>a[1]&&a[i]<a[1]) {
			(ans+=MOD-1)%=MOD;
		} 
		for(int j=i+1;j<=n;j++) {
			if(a[i]*2>a[1]&&a[i]+a[j]<a[1]) {
				(ans+=MOD-Pow(2,n-j))%=MOD;
			}
		}
	}
	cout<<ans<<"\n";
}
int st1[N],st2[N],t1,t2;
void Dfs(int u) {
	if(u==n+1) {
		int val=m;
		int h1=1,h2=1;
		ll ans=0;
		while((h1<=t1||h2<=t2)&&val) {
			if(h1<=t1&&h2<=t2&&val>=2) {
				if(st1[h1]*2>st2[h2]) {
					val--;
					ans+=st1[h1];
					++h1;
				} else {
					val-=2;
					ans+=st2[h2];
					++h2;
				}
			} else if(h1<=t1) {
				val--;
				ans+=st1[h1];
				++h1;
			} else if(val>=2) {
				val-=2;
				ans+=st2[h2];
				++h2;
			} else break;
		}
		if(val==1) {
			if(h1>1&&h2<=t2&&st1[h1-1]<st2[h2]) {
				
			} else ++gans;
		} else if(val==0) {
			if(h1>2&&h2<=t2&&st1[h1-2]+st1[h1-1]<st2[h2]) {
				
			} else ++gans;
		} else ++gans;
		return;
	}
	st1[++t1]=a[u];
	Dfs(u+1);
	--t1;
	st2[++t2]=a[u];
	Dfs(u+1);
	--t2;
}
void Solve3() {
	sort(a+1,a+n+1,greater<int>());
	gans=0;
	t1=t2=0;
	Dfs(1);
	cout<<gans<<"\n";
}
void Solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n==1) cout<<2<<"\n";
	else if(m==n*2-1) cout<<Pow(2,n)<<"\n";
	else if(m==n*2-2) Solve1();
	else if(m==2) Solve2();
	else Solve3();
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ID>>T;
	while(T--) Solve(); 
	return 0;
}
