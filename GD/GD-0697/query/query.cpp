#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e4+5;
int n,a[N],q,L,R,pre[N],k[N],ans;

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=a[i];
		pre[i]+=pre[i-1];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		fill(k+1,k+1+n,(int)-1e18);
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=l;r>=i&&r-l+1>=L&&r-l+1<=R;r++){
					k[i]=max(k[i],pre[r]-pre[l-1]);
				}
			}
		}
		ans=0;
		for(int i=1;i<=n;i++)
			if(k[i]!=(int)-1e18)
				ans^=i*k[i];
		cout<<ans<<"\n";
	}
	return 0;
}
