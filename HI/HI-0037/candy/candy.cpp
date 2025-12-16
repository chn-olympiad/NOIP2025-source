#include <cstdio>
using namespace std;
const int N=100010;
int in[2*N][3],dp[1000010],z,m,n,in1,in2;
int max(int a,int b,int c){
	if(a>b) return(a>c?a:c);
	else return (b>c?b:c);
}
int max1(int a,int b){
	return (a>b?a:b);
}
int read(){
	int res=0;
	char inc=getchar();
	while(inc<'0'||inc>'9') inc=getchar();
	while(inc<='9'&&inc>='0'){
		res=(res<<3)+(res<<1)+(inc^'0');
		inc=getchar();
	}
	return res;
}
void print(int out){
	if(out>9) print(out/10);
	putchar(out%10+'0');
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		in[i][1]=read(),in[i][2]=read();
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=in[i][1];j--){
		    for(int k=1;j-in[i][2]*(k>>1)-in[i][1]*(k-(k>>1))>=0;k++){
		    	dp[j]=max1(dp[j],dp[j-in[i][2]*(k>>1)-in[i][1]*(k-(k>>1))]+k);
			}
		}
	}
	print(dp[m]);
	return 0;
}
