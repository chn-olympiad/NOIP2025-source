#include<bits/stdc++.h>
using namespace std;
int num,t;
int n,m;
int a;
int c[1005][2005];
void count(){
	c[0][0]=1;
	for(int i=1;i<=1000;i++){
		for(int j=0;j<=i;j++){
			if(j==0||j==i){
				c[i][j]=1;
			}else{
				c[i][j]=c[i-1][j-1]+c[i-1][j];
				c[i][j]%=998244353;
			}
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin>>num>>t;
	count();
	while(t--){
		cin>>n>>m;
		long long sum=0;
		for(int i=m;i<=n;i++){
			sum+=c[n][m];
			sum%=998244353;
		}
		cout<<sum<<"\n";
	}
	return 0;
} 
