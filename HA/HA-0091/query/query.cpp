#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e3+1e1;
unsigned long long mod=1;
int a[maxn];
int s[maxn];
int ql,qr;
int n,q;
int f[maxn];
int ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=64;i++)
		mod=mod*2;
	while(q--){
		cin>>ql>>qr;
		ans=0;
		memset(f,0,sizeof f);
		for(int l=1;l<=n;l++){
			for(int r=(l+ql-1);r<=min(n,l+qr-1);r++){
				for(int i=l;i<=r;i++)
					f[i]=max(f[i],s[r]-s[l-1]);
			}
		}
		for(int i=1;i<=n;i++){
			ans=(ans^(i*f[i]%mod));
		}
		cout<<ans<<endl;
	}
	return 0;
}
