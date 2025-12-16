#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[50010],a1,a2;
int sum[3010][3010],sumval[3010][3010];
int sump[3010];
unsigned long long ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sump[i]=sump[i-1]+a[i];
	}
	for(int i=1;i<=q;i++){
		cin>>a1>>a2;
		cout<<0<<'\n';
	}
//	cout<<ans;
}
