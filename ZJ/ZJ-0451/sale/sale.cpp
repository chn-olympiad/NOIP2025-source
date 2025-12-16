#include<bits/stdc++.h>
using namespace std;
long long M,ans,jc[100005];
long long ksm(long long x,long long y) {
	long long sum=1;
	while (y) {
		if (y%2==1) sum=sum*x%M;
		x=x*x%M;
		y/=2;
	}
	return sum;
}
int n,m,a[5005];
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	M=998244353;
	int c,T;
	scanf("%d%d",&c,&T);
	jc[0]=1;
	for (int i=1;i<=100000;i++)
	jc[i]=jc[i-1]*i%M;
	while (T--) {
		ans=0;
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++)
		scanf("%d",&a[i]);
		sort(a+1,a+n+1);
		if (c==4||c==7) {//m==2 16
			ans=ksm(2,n);
			long long s=0;
			for (int i=n-1;i>=1&&a[i]*2>a[n];i--)
			for (int j=i-1;j>=1;j--)
			if (a[j]+a[i]<a[n]) {
				s=(s+ksm(2,j))%M;
				break;
			}
			ans=(M+ans-s)%M;
		}
		else if (c==5||c==9) {//ai>5*10^8;
			ans=ksm(2,n);
			long long s=0;
			if (m%2==1) {
				for (int i=2;i<=n;i+=2) {
					if (i<=m) continue;
					s=(s+jc[n]*ksm(jc[i]*jc[n-i]%M,M-2)-1)%M;
				}
			}
			else {
				for (int i=1;i<=n;i+=2) {
					if (i<=m) continue;
					s=(s+jc[n]*ksm(jc[i]*jc[n-i]%M,M-2)-1)%M;
				}
			}
			ans=(M+ans-s)%M;
		}
		else if (a[1]==a[n]) {
			ans=ksm(2,n);
		}
		else if (m==2*n-1) {
		}
		else if (m==2*n-2) {
		}
		else {
		}
		printf("%lld\n",ans);
	}
	return 0;
}