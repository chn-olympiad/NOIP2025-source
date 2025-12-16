#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int id,t,n,m,a[N],ans;
int c[N],ic[N],kk[N][N];
int ksm(int x,int y){
	int s=1;
	while(y){
		if(y&1)
			s=s*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return s; 
}
int C(int x,int y){
	if(x<y)
		return 0;
	return c[x]*ic[y]%mod*ic[x-y]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>t;
	ic[0]=c[0]=1;
	for(int i=1;i<N;i++)
		c[i]=c[i-1]*i%mod;
	ic[N-1]=ksm(c[N-1],mod-2);
	for(int i=N-2;i>=1;i--)
		ic[i]=ic[i+1]*(i+1)%mod;
	for(int i=1;i<N;i++)
		for(int j=i;j>=0;j--){
			if(j==i)
				kk[i][j]=1;
			else
				kk[i][j]=(kk[i][j+1]+C(i,j))%mod;
		}
	if(id==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			if(m>n)
				m=n;
			cout<<kk[n][m]<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		if(m==2){
			int j;
			ans=ksm(2,n-1);
			for(j=n-1;j>=1;j--)
				if(a[j]*2<=a[n])
					break;
			ans+=ksm(2,j);
		}
		else if(m==2*n-1){
			ans=ksm(2,n);
		}
		else if(m==2*n-2){
			ans=ksm(2,n);
			if(a[1]*2>a[2])
				ans--;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
