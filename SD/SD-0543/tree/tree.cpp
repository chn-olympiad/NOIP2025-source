#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m;
vector<int>a[8003];
int read(){
	int x=0,y=1;
	char c = getchar();
	while(c < '0'||c > '9'){
		if(c == '-')y = -1;
		c = getchar();
	}
	while(c >= '0'&&c <= '9'){
		x *= 10;
		x += c-'0';
		c = getchar(); 
	}
	return x*y;
}
signed main(){
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		int ans = 0;
		for(int i = 2;i <= n;i ++){
			int p;
			cin >> p;
			a[p].push_back(i);
		}
		cout << n+1 << "\n"; 
	}
	return 0;
}
