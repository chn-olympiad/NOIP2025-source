#include <bits/stdc++.h>
using namespace std;
const int p=998244353;
int c,T,n,m,a[5005],b[5005],C[5005][5005];
int qpow(int a,int b){
	int res=1;
	for (;b;b>>=1,a=1ll*a*a%p) if (b&1) res=1ll*res*a%p;
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for (int i=0;i<=5000;i++){
		C[i][0]=1;
		for (int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%p;
	}
	scanf("%d%d",&c,&T);
	while (T--){
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]),b[i]=a[i];
		sort(a+1,a+n+1,greater<int>());
		sort(b+1,b+n+1);
		int ans=0,CNT=0;
		for (int i=1;i<=n;i++){
			int x=a[i];
			for (int j=1;j<i;j++){
				int y=a[j];
				if (y>=2*x||y==x) continue;
				CNT++;
				int cnt=0,cnt2=0;
				for (int k=1;k<j;k++) if (a[k]<x*2) cnt++;
				for (int k=i+1;k<=n;k++) if (a[k]<y-x) cnt2++;
				for (int k=0;k<=min(cnt,m/2-1);k++) // mai wan x sheng yu 1+2k yuan
					for (int l=max(0,i+k-m);l<=min(i-j-1,i-1-(m+1)/2);l++)
						(ans+=1ll*qpow(2,cnt2)*C[cnt][k]%p*C[j-1-cnt][m-k-i+l]%p*C[i-j-1][l]%p)%=p;
			}
		}
		printf("%d\n",(qpow(2,n)-ans+p)%p);
	}
	return 0;
}
