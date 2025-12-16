#include <bits/stdc++.h> 
using namespace std;
#define int long long
int n,a[50004] ,q;
signed main(){
	freopen("query.in","r",stdin)	;
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		if(l==r){
			cout<<l*a[l]<<"\n";
		}else cout<<"0\n";
	}
	return 0;
}
