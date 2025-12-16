#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;

const int N=1e3+5,M=1e4+5;

long long a[N*2],f[N*2][M]={0};
long long n,m,x,y;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i+n]=x+y,a[i]=x;
	}
	for(int i=1;i<=n;i++){
		for(long long j=1;j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j]);
		for(long long j=m;j>=1;j--){
			if(j>=a[i]) f[i][j]=max(f[i][j],f[i][j-a[i]]+1);
		}
	}	
	for(int i=n+1;i<=n*2;i++){
		for(long long j=1;j<=m;j++){
			f[i][j]=max(f[i][j],f[i-1][j]);
			for(int k=1;k<=j/a[i];k++) f[i][j]=max(f[i][j],f[i][j-k*a[i]]+k*2);
		}
	}
	cout<<f[n*2][m];
	return 0;
} 
