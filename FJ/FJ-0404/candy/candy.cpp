#include<iostream>
#include<stdio.h>
#include<algorithm>
using namespace std;
long long ans=0,f[2010][10010]={0},n,m,a[100010][5]={0};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i][0],&a[i][1]);
		a[i][2]=a[i][0]+a[i][1];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=a[i][2]){
				f[i][j]=max(f[i-1][j],f[i][j-a[i][2]]+2);
				ans=max(ans,f[i][j]);
			}else{
				f[i][j]=f[i-1][j];
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=a[i][0]){
				f[i+n][j]=max(f[i+n-1][j],f[i+n-1][j-a[i][0]]+1);
				ans=max(ans,f[i+n][j]);
			}else{
				f[i+n][j]=f[i+n-1][j];
			}
		}
	}
	printf("%lld",ans);
	/*cout<<endl;
	for(int i=1;i<=2*n;i++){
		for(int j=1;j<=m;j++){
			printf("%lld ",f[i][j]);
		}
		cout<<endl;
	}*/
	return 0;
} 
