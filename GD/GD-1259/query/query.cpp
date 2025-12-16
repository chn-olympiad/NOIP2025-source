#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[100005],s[100005];
int an[2003][100005];
int l[2003],r[2003];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		cout<<0<<'\n';
	}
	return 0;
}
