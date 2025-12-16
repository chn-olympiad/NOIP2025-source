#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,inf=1e9;
int n,q; 
int a[N];
int s[N];
int que[N][130];
int ans[N];
int LL[N],RR[N];
int m;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		scanf("%lld %lld",&LL[i],&RR[i]);
		m=max(m,RR[i]);
	}
	for(int i=1;i<=n;i++){
		for(int len=1;len<=m;len++){
			que[i][len]=-inf;
			for(int l=max(1ll,i-len+1);l<=i&&l+len-1<=n;l++){
				int r=l+len-1;
				que[i][len]=max(que[i][len],s[r]-s[l-1]);
				
			}
		}
	}
	for(int i=1;i<=q;i++){
		int L,R;
		L=LL[i],R=RR[i];
		for(int i=1;i<=n;i++)	ans[i]=-inf;
		for(int i=1;i<=n;i++){
			for(int len=L;len<=R;len++){
				ans[i]=max(ans[i],que[i][len]);
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			res^=(i*ans[i]);
		}
		cout<<res<<endl;
	}
	return 0;
} 
//!noip@Nov29,2025:dream
