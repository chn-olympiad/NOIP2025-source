#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define pb push_back
#define eb emplace_back
#define ll long long
#define db double
#define PLL pair<ll,ll>
#define PII pair<int,int>
#define lb(x) ((x)&(-x))
//#define Tp template<typename T>
//#define Ts template<typename T,typename ...args>
using namespace std;
const int N=1e5+20,M=1e5+20;
const ll INF=1ll<<60,mod=998244353;
namespace H_H{
	int n;
	struct node{
		ll x,y;
		bool operator < (const node &xx){
			return x+y<xx.x+xx.y;
		}
	}a[N];
	ll m;
	bool cmp(node xx,node yy){
		return xx.x<yy.x;
	}
	int main(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
		sort(a+1,a+1+n);
		ll tot=a[1].x+a[1].y,ans=m/tot*2,sum=0;
//		cerr<<tot<<"\n";
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			sum+=a[i].x;
			ll tp=(m-sum)/tot*2+i;
			ans=max(ans,tp);
//			cerr<<sum<<"\n";
		}
		cout<<ans<<"\n";
		return 0;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	IOS;H_H::main();
	return 0;
}
