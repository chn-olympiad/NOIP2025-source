#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
const long long inf=1e18;
long long n,a[N];
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	long long mod=1;
	for(int i=1;i<=64;i++){
		mod*=2ll;
	}
	int q;
	cin>>q;
	while(q--){
		long long ans=0;
		int ll,rr;
		cin>>ll>>rr;
		for(long long i=1;i<=n;i++){
			long long maxx=-inf;
			for(int len=ll;len<=rr;len++){	
				for(int l=1;l<=i;l++){
					int r=l+len-1;
					if(r<i) continue;
					if(r>n) break;
					maxx=max(maxx,a[r]-a[l-1]);
				}
			}
			ans=ans^(i*maxx%mod);
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
