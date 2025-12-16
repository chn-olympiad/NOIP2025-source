#include<algorithm> 
#include<iostream> 
#include<cstdio> 
#include<math.h> 
#include<string>
#include<queue>
#include<map>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=1e5+10;
const int M=1e3+10;
const int INF=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
int n,m,a[N],flag,T;
int poww(int a,int x){
	int ans=1;
	while(x){
		if(x&1)ans*=a;
		a*=a;
		x/=2;
		a%=MOD;
		ans%=MOD;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>flag>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		if(a[1]==a[n]){
			cout<<poww(2,n)<<'\n';
			continue;
		}
	}
	return 0;
}
