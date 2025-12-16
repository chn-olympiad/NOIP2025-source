#include<bits/stdc++.h>
#define N 3005
#define NN 500005
#define ull unsigned long long
#define int long long
using namespace std;
int n,q,a[NN],s[NN],b[NN],qq[NN],ans[N][N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i],s[i]=s[i-1]+a[i];
	}
	if(n>3000){
		cin>>q;
		for(int _=1,len;_<=q;_++){
			cin>>len>>len;
			ull aans=0;
			for(int l=1,r;(r=l+len-1)<=n;l++){
				b[l]=s[r]-s[l-1];
			}
			int l=1,r=0;
			for(int i=1;i<=n;i++){
				while(l<=r&&i-qq[l]+1>len)++l;
				if(i+len-1<=n){
					while(l<=r&&b[qq[r]]<=b[i])--r;
					qq[++r]=i;
				}
				ull v=i;
				v*=b[qq[l]];
				aans^=v;
			}
			cout<<aans<<'\n';
		}
		return 0;
	}
	for(int len=1;len<=n;len++){
		for(int l=1,r;(r=l+len-1)<=n;l++){
			b[l]=s[r]-s[l-1];
		}
		int l=1,r=0;
		for(int i=1;i<=n;i++){
			while(l<=r&&i-qq[l]+1>len)++l;
			if(i+len-1<=n){
				while(l<=r&&b[qq[r]]<=b[i])--r;
				qq[++r]=i;
			}
			ans[len][i]=b[qq[l]];
		}
	}
	cin>>q;
	for(int _=1,l,r;_<=q;_++){
		cin>>l>>r;
		ull aans=0;
		for(int i=1;i<=n;i++){
			int mx=-1000000000;
			for(int len=l;len<=r;len++)
				mx=max(mx,ans[len][i]);
			ull v=i;
			v*=mx;
			aans^=v;
		}
		cout<<aans<<'\n';
	}
	return 0;
}