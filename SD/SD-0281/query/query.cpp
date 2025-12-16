#include<bits/stdc++.h>
using namespace std;
int n,a[50005],m,ans[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		while(1){
			cout<<"-1/n";
		}
	}
	return 0;
}
