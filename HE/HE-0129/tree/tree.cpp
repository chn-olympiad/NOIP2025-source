#include<bits/stdc++.h>
using namespace std;
int a[10001];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		for(int j=1;j<=n-1;j++)cin>>a[j];
		cout<<m+n;
	}
	return 0;
}
