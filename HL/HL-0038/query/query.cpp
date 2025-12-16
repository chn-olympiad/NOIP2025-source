#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100;
int n,a[N],q;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		cout<<a[l]*l<<'\n';
	}
	return 0;
} 
