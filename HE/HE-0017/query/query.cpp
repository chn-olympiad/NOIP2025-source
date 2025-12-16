#include<iostream>
#include<cassert>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N=5e4+10;
constexpr int inf=2e9;
int n,a[N],q;
ull res;
ll s[N],ans[N];
namespace sub1{
	int L,R;
	void solve(){
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		while(q--){
			cin>>L>>R;
			for(int i=1;i<=n;i++) ans[i]=-inf;
			for(int len=L;len<=R;len++)
				for(int i=1,j=i+len-1;j<=n;i++,j++)
					for(int k=i;k<=j;k++)
						ans[k]=max(ans[k],s[j]-s[i-1]);
			res=0;
			for(int i=1;i<=n;i++) res^=ull(i)*ans[i];
			cout<<res<<'\n';
		}
	}
}
namespace sub5{
	int L,R;
	ll val[40][N];
	void solve(){
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int len=1;len<=32;len++){
			for(int i=1;i<=n;i++) val[len][i]=-inf;
			for(int i=1,j=i+len-1;j<=n;i++,j++)
				for(int k=i;k<=j;k++)
					val[len][k]=max(val[len][k],s[j]-s[i-1]);
		}
		while(q--){
			cin>>L>>R;
			for(int i=1;i<=n;i++) ans[i]=-inf;
			for(int len=L;len<=R;len++)
				for(int i=1;i<=n;i++) ans[i]=max(ans[i],val[len][i]);
			res=0;
			for(int i=1;i<=n;i++) res^=ull(i)*ans[i];
			cout<<res<<'\n';
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	if(q<=50) sub1::solve();
	else sub5::solve();
	return 0;
}
