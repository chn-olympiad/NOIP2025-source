#include<bits/stdc++.h>
using namespace std;
const long long N=998244353;
int id,T,n,m,a[5005];
long long c[5005][5005],pw[5005];
bool cmp(int x,int y){
	return x>y;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=5e3;i++)c[i][0]=1;
	for(int i=1;i<=5e3;i++){
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%N;
	}
	pw[0]=1;
	for(int i=1;i<=5e3;i++)pw[i]=pw[i-1]*2ll%N;
	cin>>id>>T;
	while(T--){
		cin>>n>>m;long long ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n,cmp);a[n+1]=0;
		if(m==2*n-1){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2ll%N;
			cout<<ans%N<<'\n';
			continue;
		}
		if(m==2*n-2){
			if(a[n-1]==a[n])cout<<pw[n]<<'\n';
			else if(a[n]*2<=a[n-1])cout<<pw[n]<<'\n';
			else cout<<(pw[n]-1+N)%N<<'\n';
			continue;
		} 
		if(m==2){
			ans=pw[n];
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1])break;
				int x=a[1]-a[i],y;
				for(int j=1;j<=n+1;j++){
					if(a[j]<x){
						y=j-1;break;
					}
				}
				ans-=pw[n-y];
			}
			cout<<(ans%N+N)%N<<'\n';
			continue;
		}
		for(int i=0;i<=n;i++){
			if(i>=m||i>=2*n-m||(m-i)%2==0)ans+=c[n][i];
//			else{
//				int p=(m-i)/2;
//				int x=a[i+p+1],y=0;
//				for(int j=1;j<=n+1;j++){
//					if(a[j]<x){
//						y=j-1;break;
//					}
//				}
//				ans+=c[y][i];
//			}
		}
		cout<<(ans%N+N)%N<<'\n';
	}
	return 0;
}
