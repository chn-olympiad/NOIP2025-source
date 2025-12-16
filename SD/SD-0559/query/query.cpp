#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
using namespace std;
const int N=1e5+10,mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
int n;
int a[N];
int ma;
int q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ma=max(ma,a[i]);
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		cout<<ma<<'\n';
	}
	
	
	
	return 0;
}
