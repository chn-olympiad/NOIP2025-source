#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5+10;
const int INF = 0x3f3f3f3f3f3f3f3f;
int n,m;
vector<int>vec[maxn];
void mian(){
	cin>>n>>m;
	for(int i = 2;i<=n;i++){
		int x;cin>>x;
		vec[i].push_back(x);
		vec[x].push_back(i);
	}
	cout<<n+4<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		mian();
	}
	
}
