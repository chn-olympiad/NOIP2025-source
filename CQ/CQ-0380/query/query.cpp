#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5;
long long a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	int q;
	scanf("%d",&q);
	while(q--){
		int x,y;
		scanf("%d%d",&x,&y);
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){
			long long z=-1e16;
			for(int L=x;L<=y;++L){
				int l=max(1,i-L+1),r=min(n,i+L-1);
				while(s[l-1]>=s[l]&&l<=i&&r>=l+L)l++;
				while(r-l+1>L||s[r]<=s[r-1]&&i<r&&r>=l+L)r--;
				if(l>i)z=max(z,max(a[i],s[i]-s[i-L]));
				else z=max(z,s[r]-s[l-1]);
			}
			ans=ans^(i*z);
		}
		cout<<ans<<endl;
	}
	return 0;
}
