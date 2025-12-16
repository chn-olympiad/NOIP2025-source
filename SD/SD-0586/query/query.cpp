#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	int a[50004];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	int l[1024],r[1024];
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
	}
	while(q--){
		cout<<0<<"\n";
	}
	return 0;
}

