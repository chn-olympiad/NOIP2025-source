#include<iostream>
#define int long long
using namespace std;
const int N=3009;
int a[N],s[N];
int n,q;
int L,R;
int ans;
int t;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	scanf("%lld",&n);
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
//	cout<<"q="<<q<<"\n";
	while(q--){
		ans=0;
		cin>>L>>R;
//		cout<<"L="<<L<<",R="<<R<<"\n";
		for(int i=1;i<=n;++i){
//			cout<<"i="<<i<<"\n";
			t=-1e9;
			for(int j=L;j<=R;++j){
//				cout<<"j="<<j<<"\n";
				for(int l=max(1LL,i-j+1);l<=i&&l+j-1<=n;++l){
//					cout<<"l="<<l<<",r="<<l+j-1<<"\n";
					t=max(t,s[l+j-1]-s[l-1]);
				}
			}
			ans^=(i*t);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
