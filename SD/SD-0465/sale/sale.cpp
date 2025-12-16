#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int r=0,x=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')x=-1;
		c=getchar(); 
	}
	while(c>='0'&&c<='9'){
		r=(r<<3)+(r<<1)+(c^48);
		c=getchar();
	}
	return r*x;
}
const int N=1e3+10;
const int M=998244353;
int c,t;
int n,m;
int a[N];
int yh[N][N];
long long sum;
void yhsj(){
	yh[1][1]=1;
	for(int i=2;i<=N;i++){
		for(int j=1;j<=i;j++){
			yh[i][j]=(yh[i-1][j-1]%M+yh[i-1][j]%M)%M;
		}
	}
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	yhsj();
	c=read(); t=read();
	while(t--){
		n=read(); m=read();
		sum=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=0;i<=n-m;i++){
			sum=(sum+yh[1+n][1+i])%M;
		}
		printf("%d\n",sum%M);
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
