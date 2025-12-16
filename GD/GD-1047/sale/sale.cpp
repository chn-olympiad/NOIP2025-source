#include<bits/stdc++.h>
using namespace std;
const int N=5005,p=998244353;
int t,n,m,k,a[N],C[N][N],pw[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	n=5e3;
	for(int i=0;i<=n;i++)C[i][0]=1;
	for(int i=1;i<=n;i++)for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%p;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%p;
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		int ans=0;
		for(int i=1;i<=n;i++)for(int j=i;j<=n;j++){
			int x=lower_bound(a+1,a+n+2,a[i]+a[j],greater<int>())-a,
				y=lower_bound(a+1,a+n+2,2*a[i],greater<int>())-a;
			ans=(ans+(C[i+1][m-y]-C[(i-x)+y+1][m-y])%p*pw[n-j])%p;
		}
		cout<<((pw[n]-ans)%p+p)%p<<'\n';
	}
}
