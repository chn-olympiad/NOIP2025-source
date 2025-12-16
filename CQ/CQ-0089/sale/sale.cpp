#include<bits/stdc++.h>
using namespace std;
long long n=5000,m,l,T,a[1000007],ss,jc[1000007],ny[1000007],n1,m1,l1,jc2[1000007],c[5007][5007],ans;
const long long k=998244353;
long long ksm(long long x,long long y){
	n1=x,m1=y,l1=1;
	while(m1){
		if(m1&1)l1=l1*n1%k;
		n1=n1*n1%k;
		m1>>=1;
	}
	return l1;
}
long long zh(int x,int y){return y<0?0:x<y?0:c[x][y];}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>l>>T;c[0][0]=1;
	for(int i=1;i<=n;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%k;
	}
	for(int u=1;u<=T;u++){ans=0;
		cin>>n>>m;ny[0]=jc[0]=jc2[0]=1;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);reverse(a+1,a+n+1);
		for(int i=1;i<=n;i++)jc2[i]=jc2[i-1]*2%k;
		for(int i=1;i<=n;i++){int ts=n;
			for(int j=i+1;j<=n;j++){
				if(a[j]*2<=a[i])break;
				if(a[i]==a[j])continue;
				while(a[ts]<a[i]-a[j]&&ts>j)--ts;ts=max(ts,j);
				ans=(ans+(jc2[n-ts])*zh(j-i-1+i-1,m-2-(i-1)))%k;
				//cout<<a[j]+a[ts+1]<<' '<<a[i]<<' '<<a[j]<<' '<<zh(j-i-1+i-1,m-2-(i-1))<<' '<<ans<<'\n';
			}
		}
		cout<<((jc2[n]-ans)%k+k)%k<<'\n';
	}
}
