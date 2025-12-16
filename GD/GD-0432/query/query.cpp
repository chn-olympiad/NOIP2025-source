#include <iostream>
#include<algorithm>
#include<cmath>
using namespace std;
#define int long long
#define ull unsigned long long
const int MAXN=5e4+100;
int n,q;
int a[MAXN];
signed main(){
	FILE* fp;
	fp=freopen("query.in","r",stdin);
	fp=freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull res=0;
		for(int i=1;i<=n;i++){
			int ans=-0x7f7f7f7f7f7f7f7f;
			for(int len=L;len<=R;len++){
				int l=max(1ll,i-len+1);
				int r=l+len-1;
				if(r>n) break;
				for(;r<=n&&l<=i;l++,r++)
					ans=max(ans,a[r]-a[l-1]);
			}
			//cout<<ans<<'\n';
			res^=ans*i;
		}
		//cerr<<res<<'\n';
		cout<<res<<'\n';
	}
	return 0;
}