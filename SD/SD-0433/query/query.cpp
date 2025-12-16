#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=5e4+5;
const ull mod=(1<<64);
int n,q;
int a[N];
int pre[N];
int f[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) f[i]=-1e9;
		for(int len=L;len<=R;len++){
			for(int l=1;l<=n;l++){
				int r=l+len-1;
				if(r>n) break;
				for(int i=l;i<=r;i++){
					f[i]=max(f[i],pre[r]-pre[l-1]);
				}
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++) ans^=(i*f[i]);
		if(ans<0) cout<<ans+mod<<"\n";
		else cout<<ans<<"\n";
	}
	return 0;
}

