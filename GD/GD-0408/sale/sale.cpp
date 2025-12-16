#include<bits/stdc++.h>
using namespace std;
//#define int long long
const int N=5005;
const int mod=998244353;
int C,T,n,m,a[N];
bool cmp(int x,int y){
	return x>y;
}
int p2[N],s2[N],c[N][N];
void init(){
	p2[0]=1;
	for(int i=1;i<=5000;i++) p2[i]=p2[i-1]*2%mod;
	s2[0]=1;
	for(int i=1;i<=5000;i++) s2[i]=(s2[i-1]+p2[i])%mod;
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
		}
	}
}
int Com(int n,int m){
	if(m>n || m<0) return 0;
	return c[n][m];
}
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	init();
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		int sum=0;
	//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	//	cout<<"\n";
		for(int k=1;k<=n;k++){
			for(int i=k+1,j=i+1;i<=n;i++){
				if(2*a[i]<=a[k]) break;
				while(j<n && a[i]+a[j]>=a[k]){
					j++;
				}
				if(j<=n && a[i]+a[j]<a[k]){
					sum=(sum+1ll*Com(k-1,m-i)*(s2[n-j])%mod)%mod;
				}
				if(a[i]<a[k]) sum=(sum+Com(k-1,m-i))%mod;
			//	cout<<k<<" "<<i<<" "<<j<<" "<<sum<<"\n";
			}
		}
		printf("%d\n",(p2[n]-sum+mod)%mod);
	}
	return 0;
}
/*
1 1
5 5
3 3 5 4 6

1 1
5 5
483903342 335678433 241951671 241951671 251607302

1 1
5 8
220765287 220765287 385102324 274559302 441530574
*/

