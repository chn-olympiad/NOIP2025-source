#include<bits/stdc++.h>
using namespace std;
int n,a[50010],q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i<=n;i++)cin >> a[i];
	cin >> q;
	for(int i = 1;i<=q;i++){
		int l,r;
		cin >> l >> r;
		int ans = a[l];
		for(int j = l+1;j<=r;j++) ans^=a[i];
		cout << ans << endl; 
	}
	return 0;
} 
