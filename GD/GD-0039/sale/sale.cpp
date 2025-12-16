#include<bits/stdc++.h>
using namespace std;
const int N=5002,p=998244353;
int Tid,Tc,C[N][N],p2[N],n,m,a[N]; 
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>Tid>>Tc;
	for(int i=0;i<N;i++){C[i][0]=1;for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j-1]+C[i-1][j])%p;}
	p2[0]=1;for(int i=1;i<N;i++)p2[i]=p2[i-1]*2%p;
	while(Tc--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		int ans=0;
		for(int y=n;y;y--)for(int x=y-1;x;x--)if(2*a[x]>a[y]&&a[y]>a[x]){
			int k=m-(n-y)-2;
			if(k<0)break;
			if(n-x-1<k)continue;
			int cnt=C[n-x-1][k];
			int b=min(x-1,(int)(lower_bound(a+1,a+1+n,a[y]-a[x])-a-1));
			ans=(ans+(long long)cnt*p2[b])%p;
		}
		cout<<(p2[n]-ans+p)%p<<'\n';
	}
}
