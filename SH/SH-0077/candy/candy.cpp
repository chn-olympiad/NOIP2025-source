#include <bits/stdc++.h>
using namespace std;
inline long long read(){
	long long c=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			c=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';ch=getchar();
	}
	return c*f;
}
inline void write(long long x){
	if(x<0){
		putchar('-');write(-1*x);return;
	}
	if(x>=10){
		write(x/10);
	}
	putchar('0'+x%10);return;
}
const long long N=100105;
const long long inf=1e18;
long long n,m,a[N],minn,ans;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();minn=inf;
	for(int i=1;i<=n;i++){
		long long x=read(),y=read();a[i]=x;minn=min(minn,x+y);
	}
	sort(a+1,a+n+1);ans=(m/minn)*2;
	for(long long i=1;i<=n;i++){
		m-=a[i];ans=max(ans,i+(m/minn)*2);
	}
	write(ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
