#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int C,T;
int n,m; 
int a[10005];
long long ans=0;
int cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		if(C==7||C==8||C==9||C==14||C==15){
			ans=(1<<n)%mod;
			long long sum=0;
			if(a[1]>a[2]+a[3])	sum+=(1<<(n-3))%mod;
			if(a[1]/2>a[3]){
				for(int i=4;i<=n;i++){
					if(a[i]+a[3]>a[1]){
						sum+=(1<<(n-i));
					}
				}
			}
		}
	}
}

	 
