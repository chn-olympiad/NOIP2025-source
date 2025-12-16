#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 50007
int n,a[N];
int b[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long anss=0;
		for(int i=1;i<=n;++i){
			int mx=-200000000000ll;
			for(int ll=l;ll<=r;++ll){
				for(int j=max(i-ll+1,1ll);j<=min(i,n-ll+1);++j){
					int k=j+ll-1;
					mx=max(mx,b[k]-b[j-1]);
				}
			}
			anss^=(unsigned long long)mx*i;
		}
		cout<<anss<<'\n';
	}
	return 0;
} 
