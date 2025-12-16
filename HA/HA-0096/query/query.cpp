#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out",stdout);
	int n;
	cin>>n;
	unsigned long long ans=0;
	long long a[n];
	int q;
	cin>>q;
	for(int i=1;i<=n;++i) cin>>a[i];
	while(q--){
		int l,r;
		cin>>l>>r;
		cout<<l*a[l]<<endl;
	}
}

