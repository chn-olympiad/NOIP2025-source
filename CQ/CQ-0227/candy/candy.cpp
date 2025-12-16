#include<bits/stdc++.h>
using namespace std;
namespace cs{
	#define LL long long
	#define fir first
	#define sec second
	typedef pair<int,int> PII;
	const int N=1e5;
	const LL INF=1e18;
	int n;
	LL m,misum=INF,ans;
	struct idk{
		LL x,y;
		bool operator <(const idk& A)const{
			return x<A.x;
		}
	}a[N+5];
	int main(){
		ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x>>a[i].y;
			misum=min(misum,a[i].x+a[i].y);
		}
		sort(a+1,a+n+1);
		ans=m/misum*2;
		LL nowsum=0;
		for(int i=1;i<=n;i++){
			nowsum+=a[i].x;
			if(nowsum>m) break;
			ans=max(ans,i+(m-nowsum)/misum*2);
		}
		cout<<ans<<"\n";
		return 0;
	}
}
int main(){
	cs::main();
	return 0;
}
//24min solve T1
