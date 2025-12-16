#include<bits/stdc++.h>
using namespace std;

int a[8010];

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t; 
	cin >> t;
	while(t--){
		int n, m;
		cin >> n >> m;
		for(int i = 2; i<=n; i++) cin >> a[i];
		if(m==1){
			cout << n+1 << '\n';
		}
	}
}
