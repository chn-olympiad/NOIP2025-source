#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[50005],c[10005][10005],sum[50005],q,L,R,s[500005],cnt,ma[50005],head;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while (q--){
		memset(ma,-0x3f,sizeof ma);
//		st.build(1,n,1);
		for (int i=L;i<=R;i++){
			for (int j=1;j<=n;j++){
				for (int k=j;k<i+j;k++){
					ma[k]=max(ma[k],s[i+j-1]-s[j-1]);
				}
			}
		}
		unsigned long long ans=0;
		for (int i=1;i<=n;i++){
			ans^=(unsigned long long)i*ma[i];
		}
		cout<<ans<<"\n";
	}
}
