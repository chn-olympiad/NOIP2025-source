#include <bits/stdc++.h>
using namespace std;
int a[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	int l,r;
	while(q--){
		cin>>l>>r;
		cout<<a[l]<<"\n";
	}
	return 0;
}
