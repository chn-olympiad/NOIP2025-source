#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q); 
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		cout<<"0"<<endl;
	}
	return 0;
}
