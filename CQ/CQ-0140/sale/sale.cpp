#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
#define int long long
int c,t,jc[5005],a[5005],ans,sum1[5005][5005],sum2[5005][5005],ssum[5005][5005],ycl[5005][5005];
int qpow(int x,int n){
	int rt=1;
	while (n){
		if (n&1){
			rt*=x;
			rt%=MOD;
		}
		x*=x;
		x%=MOD;
		n>>=1;
	}
	return rt;
}
int C(int n,int m){
	if (m>n) return 0;
	if (m<0 || n<0) return 0;
	return jc[n]*qpow(jc[m],MOD-2)*qpow(jc[n-m],MOD-2)%MOD;
}
int n,m;
bool cmp(int x,int y){
	return x>y;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while (t--){
		cin>>n>>m;
		jc[0]=1;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			jc[i]=jc[i-1]*i%MOD;
		}
		sort(a+1,a+n+1,cmp);
		ans=0;
		for (int i=0;i<=n;i++){
			for (int j=i;j<=m;j++){
				sum1[i][j]=C(n,m-n);
				sum2[i][j]=(sum2[i-1][j]+sum1[i][j])%MOD;
			}
			for (int j=0;j<i;j++){
				sum2[i][j]=sum2[i-1][j];
			}
		}
		for (int i=1;i<=n;i++){
			for (int j=i+1;j<=n;j++){
				if (m-2<i-1 || a[i]==a[j] || a[j]*2<=a[i]) continue;
				int l=j,r=n+1;
				while (l<r){
					int mid=(l+r)>>1;
					if (a[mid]+a[j]>=a[i]){
						l=mid+1;
					}
					else {
						r=mid;
					}
				}
				int cnt=0;
				for (int k=i-1;k<=m-2;k++){
					cnt+=sum1[i-1][k]*sum2[j-i-1][m-2-k]%MOD;
					cnt%=MOD;
				}
				ans+=cnt*qpow(2,n-l+1)%MOD;
			}
		}
		cout<<(qpow(2,n)+MOD-ans%MOD)%MOD<<"\n";
	}
}
