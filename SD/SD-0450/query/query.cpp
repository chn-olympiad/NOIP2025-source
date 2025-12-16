#include<bits/stdc++.h>
using namespace std;
const long long mod=(1<<30);
long long a[10010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,m;
	cin>>n;
	for(int i=1,x;i<=n;i++){
		cin>>x;
		a[i]=a[i-1]+x;
		a[i]=(a[i]+mod)%mod;
	}
	cin>>m;
	for(int i=1,l,r;i<=m;i++){
		cin>>l>>r;
		cout<<(a[r]-a[l-1]+mod)%mod<<endl;
	}
	return 0;
}

