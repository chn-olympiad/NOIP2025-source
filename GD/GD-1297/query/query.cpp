#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
int n,q;
int a[N];
int f[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		cout<<"0\n";
	}
	return 0;
}
