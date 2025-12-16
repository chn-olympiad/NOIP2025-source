#include <bits/stdc++.h>
using namespace std;
const long long p=998244353;
long long C[5010][5010],pw[5010],ans;
int c,tt,n,m,a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>tt;pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%p;
	for(int i=0;i<=5000;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%p;
	}
	while(tt--){ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sort(a+1,a+n+1,greater<int>());
		for(int k=1;k<m;k++){//
			int mid=k+1;
			for(;a[mid]*2>a[k]&&mid<=n;mid++);
			if(k+mid<=m) continue ;
			for(int i=k+1,j=n+1;i<mid;i++){
				while(a[i]+a[j-1]<a[k]) j--;
				if(a[i]==a[k]) continue ;
				ans=(ans+C[i-2][m-k-1]*pw[n-j+1]%p)%p;
				//cout<<k<<' '<<i<<' '<<j<<' '<<ans<<endl;
			}
		}
		printf("%lld\n",(pw[n]-ans+p)%p);
	}
	return 0;
}
/*
0 1
5 5
14 8 7 7 6
*/

