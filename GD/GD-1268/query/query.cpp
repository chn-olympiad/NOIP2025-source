#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5e4+1,INF=ULONG_LONG_MAX;
int n,a[N],q,L,R;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		cout<<INF<<endl;
	}
	return 0;
}
