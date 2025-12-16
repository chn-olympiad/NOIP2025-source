#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,a[N],q;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while (q--){
		int l,r;
		cin>>l>>r;
		cout<<r-l<<"\n";
	}
	return 0;
}

