#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const long long INF=0x3f3f3f3f3f3f3f3f;
int n,q,a[N];
long long sum[N];
long long ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while (q--){
		int L,R;cin>>L>>R;
		for (int i=1;i<=n;i++) ans[i]=-INF;
		for (int len=L;len<=R;len++)
			for (int i=1;i<=n;i++)
				for (int l=1;l<=n;l++){
					int r=l+len-1;
					if (l>i||i>r) continue;
					ans[i]=max(ans[i],sum[r]-sum[l-1]);
				}
		unsigned long long ANS=0;
		for (int i=1;i<=n;i++)
			ANS^=1ull*ans[i]*i;
		cout<<ANS<<'\n';
	}
	return 0;
}
