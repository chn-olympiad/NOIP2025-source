#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define mod 998244353
using namespace std;
const int N=5e4+5;
int n,a[N],q,l,r;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;++i){
		cin>>l>>r;
		cout<<l+r<<endl;
	}
	return 0;
} 
