#include<bits/stdc++.h>
//#define int long long
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef pair<double,double> pdd;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;
const int mod=1e9+7;
const ld eps=1e-12;
const int MAXN=5e4+10;
const int MAXM=1e5+10;
int n,q,a[MAXN],L,R;
ll sum[MAXN],ans[MAXN];
ull res;
bool flag;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ans[i]=-INF;
		}
		for(int i=1;i<=n;i++){
			for(int len=L;len<=R;len++){
				for(int j=max(1,i-len+1);j<=min(n,i+len-1);j++){
					ans[i]=max(ans[i],sum[j+len-1]-sum[j-1]);
				}
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<ans[i]<<" ";
//		}cout<<"\n";
		res=0;
		for(int i=1;i<=n;i++){
			res^=((ull)(i*ans[i]));
		}
		cout<<res<<"\n"; 
	}
	return 0;
}
