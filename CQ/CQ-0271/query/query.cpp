#include <bits/stdc++.h>
using namespace std;
namespace yhy{
	const int MAXN=5e4+5;
	#define int long long
	int a[MAXN];
	int Sum[MAXN];
	int n;
	
	int main() {
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		std::ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		cin>>n;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			Sum[i]=Sum[i-1]+a[i];
		}
		int Q;
		cin>>Q;		
		while(Q--) {
			int L,R;
			cin>>L>>R;
		}
		return 0;
	}
}
signed main(){
	yhy::main();
	return 0;
}