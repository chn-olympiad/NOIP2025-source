#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
ull read(){
	int a=getchar(),b=1;
	ull c=0;
	for(;!isdigit(a);a=getchar())if(a=='-')b=-1;
	for(;isdigit(a);a=getchar())c=c*10+(a^48);
	return c*b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int w[3]={0,2,1};
	ull n=read(),m=read(),x[n+1][2],f[m+1],a[m+1];
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)for(int j=1;j<=2;j++)x[i][j]=read();
	
	for(int i=1;i<=n;i++){
		for(int SB=0;SB<=m+1;SB++)a[SB]=2;
		for(int j=min(x[i][1],x[i][2]);j<=m;j++){
			for(int d=1;d<=2;d++){
				if(x[i][d]<=j&&f[j-x[i][j]]+1>f[j]&&a[j-x[i][d]]!=d){
					f[j]=f[j-x[i][j]]+1,a[j]=d;
				}
			}
		}

	}
	cout<<f[m];
	return 0;
} 
