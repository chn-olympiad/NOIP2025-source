#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=50005,INF=1e8;
int n,q,L,R,a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;++i){
			int res=-INF;
			for(int l=max(1,i-R+1);l<=i;++l)for(int r=max(i,l+L-1);r-l+1<=R&&r<=n;++r)
				res=max(res,s[r]-s[l-1]);
			long long r=res*i;
			ans^=r;
		}cout<<ans<<endl;
	}
	return 0;
}
