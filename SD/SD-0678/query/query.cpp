#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
int n,q,L,R,a[N],ans[N];
ull res;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++){
			ans[i]=INT_MIN;
		}
		res=0;
		cin>>L>>R;
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++){
					ans[i]=max(ans[i],a[r]-a[l-1]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			res^=((ull)i*(ull)ans[i]);
		}
		cout<<res<<'\n';
	}
	return 0;
}
