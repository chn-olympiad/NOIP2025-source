#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline int read(){
	int x=0,t=0;
	char c=getchar();
	while(c<'0'||c>'9') t|=c=='-',c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return t?-x:x;
}
inline void putc(char c){ putchar(c); }
inline void write(int x){
	if(x<0) putc('-'),x=-x;
	if(x>9) write(x/10);
	putc('0'+x%10);
}
#define pii pair<int,int>
#define mpr make_pair
#define fir first
#define sec second
/*
先按原价排序，考虑最终选择了哪些数？
记最后一个选择的 1/2 分别是 a_p,a_q，第一个没选的 1/2 分别是 a_x,a_y；
选的价值和要么为 m 要么为 m-1，如果为 m-1 则后面必须全选 2;
首先有 a_q>=2*a_x，a_p*2>a_y. 
要么此时价值和为 m，要么 a_p*2>a_y. 
计数分配+选择的方案数？就是关心第一个不选的 2 与最后两个选的 1 
*/
const int N=1e4+10,mod=998244353;
inline int add(int x,int y){ return x+y>=mod?x+y-mod:x+y; }
inline int dec(int x,int y){ return x>=y?x-y:x+mod-y; }
inline void inc(int &x,int y){ x=add(x,y); }
int T,n,m,a[N],C[N][N],pw[N];
inline void Prefix(int n){
	for(int i=0;i<=n;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=add(C[i-1][j-1],C[i-1][j]);
	}
	pw[0]=1;
	for(int i=1;i<=n;i++)
		pw[i]=add(pw[i-1],pw[i-1]);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(),T=read();
	Prefix(N-10);
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)	
			a[i]=read();
		sort(a+1,a+n+1,greater<int>());
//		for(int i=1;i<=n;i++)
//			printf("%d ",a[i]);puts("");
		int ans=0;
//		if(m==1){  }
		for(int p=1;p<=n;p++){//第一个不选的 2 
			for(int i=p+1;i<=n;i++){
				if(a[i]*2>a[p]){//1 全买到了，但是和为 m-1 
					if(p<=m-1) inc(ans,C[p-1][m-p-1]);//,printf("A %d %d %d\n",p,i,C[p-1][m-p-1]);
				}
				for(int j=n;a[p]>a[i]+a[j];j--){
					if(p+1<=m&&a[p]<a[i]*2) inc(ans,1ll*C[i-2][m-(p+1)]*pw[n-j]);//,printf("C %d %d %d %d %d\n",p,i,j,C[i-2][m-(p+1)],pw[n-j]);
//					if(p+1<=m-1) inc(ans,C[p-1][m-(p+1)-1]);//,printf("B %d %d %d %d\n",p,i,j,C[p-1][m-(p+1)-1]);
				}
			}
		} 
		write(dec(pw[n],ans)),putc('\n'); 
	}
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
5 2
100496202 339731517 239235315 478470630 339731517
5 2
349819260 357654786 353737023 707474046 384461657
*/
		//if(m==1) ans=1;//全 2
//		for(int i=1;i<=n&&i<=m-1;i++){
//			if(i<=m-1&&m-1<=i*2) inc(ans,C[i][m-i-1]);
//			if(i<=m&&m<=i*2){
//				if(i==m) inc(ans,pw[n-i]);
//				for(int j=i;j;j--)
//					if(i<m&&m<=i+j){
//						int p=lower_bound(a+1,a+n+1,a[j]/2,greater<int>())-a;//第一个 <=a[j]/2 的，在这之前都是 2 
//						p=max(p,i+1);
//						inc(ans,1ll*C[j-1][m-(i-j+2)]*pw[n-p+1]%mod);
//					}
//			}
//		}
//		for(int i=1;i<=n;i++){//最后一个 1 
//			for(int j=1;j<i;j++){//第一个不选的 2 
//				int x=lower_bound(a+1,a+n+1,a[j]-a[i],greater<int>())-a;//第一个 <=a_j-a_i 的，在这之后都是 2
//				for(int k=i+1;k<=n;k++){//第一个不选的 1 
//					int p=lower_bound(a+1,a+n+1,a[k]*2-1,greater<int>())-a;//第一个 <a[k]*2 的，在这之后都是 1 
//					p=min(p,j-1),x=min(x,i);
//					if(j+1<=m){
//						if(x-1>=j+1){
//							
//						} 
//					}
//				} 
//			}
//		}
