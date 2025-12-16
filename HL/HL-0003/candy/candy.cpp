#include<bits/stdc++.h>
using namespace std;
namespace MyGO{
	#define int long long
	bool NagasakiSoyo;
	const int INF=0x3f3f3f3f3f3f3f3f;
	struct Candy{ int a,b; } a[110000];
	//int hn[110000],s[110000];
	bool ChihayaAno;
	void main(){
		//cerr<<((&NagasakiSoyo)-(&ChihayaAno))/1048576.0<<"\n";
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		int n,m,mn=INF;cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b,mn=min(mn,a[i].a+a[i].b);
		sort(a+1,a+n+1,[&](Candy x,Candy y){ return x.a<y.a; });
//		for(int i=1;i<=n;i++) hn[i]=m%(a[i].a+a[i].b);
//		sort(hn+1,hn+n+1);
//		int N=unique(hn+1,hn+n+1)-hn-1;
//		for(int i=1;i<=n;i++){
//			int t=m%(a[i].a+a[i].b);
//			t=lower_bound(hn+1,hn+N+1,t)-hn;
//			s[t]=max(s[t],m/(a[i].a+a[i].b)*2ll);
//		}
//		for(int i=N;i>=0;i--){
//			s[i]=max(s[i+1],s[i]);
//		}
		int sum=0,ans=m/mn*2;
		for(int i=1;i<=n;i++){
			sum=sum+a[i].a;
			if(sum>m) break;
			ans=max(ans,i+(m-sum)/(mn)*2ll);
		}
		cout<<ans<<'\n';
		//cerr<<(1.0*clock()/CLOCKS_PER_SEC)*1000.0<<"\n";
	}
	#undef int
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	MyGO::main();
	return 0;
}