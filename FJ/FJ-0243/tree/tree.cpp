#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	inline int read(){
		int ret=0,f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) if (ch=='-') f=0;
		for (;ch>='0'&&ch<='9';ch=getchar()) ret=ret*10+(ch^48);
		return f?ret:-ret;
	}
}
using namespace io;
int n,m;
int a[8002];
void solve(){
	cin>>n>>m;
	for (int i=1;i<n;i++) cin>>a[i];
	cout<<n+1<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while (t--) solve();
	return 0;
}

