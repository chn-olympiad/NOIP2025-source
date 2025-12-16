#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
using namespace std;
const int N=1e5+10,mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
int t;
int n,m;
void solve(){
	cin>>n>>m;
	if(m==1){
		cout<<2+(n-1)<<'\n';
		return;
	}
	if(n==pow(2,m+1)-1){
		cout<<2*(n-1)<<'\n';
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--) solve();
	
	return 0;
}
