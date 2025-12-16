#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
//using ull=unsigned long long;
typedef long long ll;
const int N=5e4+5;
const ll INF=2e18;
int a[N];
ll presum[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		presum[i]=presum[i-1]+a[i];
	}
	
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull res=0;
		for(int i=1;i<=n;i++){
			ll mx=LLONG_MIN;
			for(int len=L;len<=R;len++){
				for(int l=max(1,i-len+1);l<=min(i,n-len+1);l++){
					int r=l+len-1;
					ll sum=presum[r]-presum[l-1];
					mx=max(mx,sum);
				}
			}
			mx=mx*i;
			ull final=mx;
			res=(res^final);
		}
		cout<<res<<"\n";
	}
	return 0;
}
