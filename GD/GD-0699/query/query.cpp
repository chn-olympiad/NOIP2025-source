#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n; cin>>n;
	int t;
	for(int i=1;i<=n;i++) cin>>t;
	cin>>t;
	while(t--){
		int a,b; cin>>a>>b;
		unsigned long long x=-1;
		cout<<x-a-b<<endl;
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

