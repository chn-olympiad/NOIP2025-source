#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch=='-')zt = 1;ch = getchar();}while(ch>=48&&ch<=57)x = (x<<3)+(x<<1)+(ch^48),ch = getchar();return zt?-x:x;}
const int N = 5e3 + 10;
int n,m,a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();for(int i=1;i<=n;i++)a[i] = read()+a[i-1];
	int q = read();
	while(q--){
		int x = read(),y = read();
		unsigned long long ans = 0;
		for(int i=1;i<=n;i++){
			int mx = -1e18;
			for(int len=x;len<=y;len++){
				for(int j=max(1ll,i-len+1);j<=i&&j+len-1<=n;j++)
					mx = max(mx,a[j+len-1]-a[j-1]);
			}unsigned long long z = mx;
			z *= i;ans ^= z;
		}cout<<ans<<'\n';
	}
	return 0;
}