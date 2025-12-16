//May all the beauty be blessed.
#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int mrx=1e16;
int t;
int n,m;
vector<int> a[8010];

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[x].push_back(i);
		}
		cout<<n<<'\n';
	}

}
/*

*/

