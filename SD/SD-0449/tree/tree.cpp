#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,f[100010];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>> t;
	while(t--){
		cin>> n>> m;
		for(int i=2;i<=n;i++){
			cin>> f[i];
		}
		if(m==2) {
			cout<< n<<'\n';
			continue;
		}
	}
	return 0;
}

