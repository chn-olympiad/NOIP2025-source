#include <iostream>
#include <cstdio>
using namespace std;
typedef unsigned long long ll;
const int N=5e4+7;
int n, q;
ll a[N], pre[N], ans[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in", "r", stdin);
        freopen("query.out", "w", stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L, R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) ans[i]=0;
		for(int l=1;l<=n;l++)
			for(int r=l+L-1;r<=min(n, l+R-1);r++)
				for(int i=l;i<=r;i++)
					ans[i]=max(ans[i], pre[r]-pre[l]);
		ll ANS=0;
		for(ll i=1;i<=n;i++)
			ANS^=(ans[i]*i);
		cout<<ANS<<endl;
	}
	return 0;
}