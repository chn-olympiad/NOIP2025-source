#include<bits/stdc++.h>
using namespace std;
#define int long long
#define uint unsigned long long
int n,a[50005],L,R,q,s[50005],sum;
uint res,sm;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		res=0;
		for(int i=1;i<=n;i++){
			sum=-10000000000;
			for(int l=1;l<=i;l++){
				for(int r=max(l+L-1,i);r<=min(l+R-1,n);r++){
					sum=max(sum,s[r]-s[l-1]);
				}
			}
			sm=sum;
			res^=sm*i;
		}
		cout<<res<<'\n';
	}
	return 0;
}
