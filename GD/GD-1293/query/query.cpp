#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=5e4+5;
int n,q;
ll sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1,x;i<=n;i++){
		cin>>x;
		sum[i]=sum[i-1]+x;
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll mx=LONG_LONG_MIN;
			for(int j=max(1,i-r);j<=i;j++){
				for(int k=max(i,j+l-1);k<=min(n,j+r-1);k++){
					mx=max(mx,sum[k]-sum[j-1]);
				}
			}
			ans^=ull(i)*ull(mx);
		}
		cout<<ans<<'\n';
	}	
	return 0;
}
