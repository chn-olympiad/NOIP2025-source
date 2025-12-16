#include <iostream>
using namespace std;
#define int long long
const int NR=5e4+5,inf=1e18;
int n,a[NR],q,l,r,s[NR],c[NR];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)c[i]=-inf;
		for(int L=1;L<=n;L++){
			for(int R=L;R<=n;R++){
				if(l<=R-L+1&&R-L+1<=r){
					for(int j=L;j<=R;j++){
						c[j]=max(c[j],s[R]-s[L-1]);
					}
				}
			}	
		}
		for(int i=1;i<=n;i++) ans=ans^(i*c[i]);
			cout<<ans<<'\n';
	}
	return 0;
}