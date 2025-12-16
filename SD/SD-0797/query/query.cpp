#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int n,q,a[50004],b[50004],yhh[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i]*i;
		yhh[i]=yhh[i-1]^b[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		cout<<yhh[n]<<'\n';
	}
	return 0;
}
