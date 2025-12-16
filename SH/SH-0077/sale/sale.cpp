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
const long long N=5105;
const long long P=998244353;
long long c,t,n,m,a[N],ans,l[N],jie[N],ni[N];
long long work(long long a,long long b){
	long long ret=1;
	while(b){
		if(b&1){
			ret=(ret*a)%P;
		}
		b>>=1;a=(a*a)%P;
	}
	return ret;
}
inline long long xuan(long long a,long long b){
	if(a<b||a<0||b<0){
		return 0;
	}
	return ((jie[a]*ni[a-b])%P*ni[b])%P;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();jie[0]=l[0]=1;ans=0;
		for(long long i=1;i<=n;i++){
			jie[i]=(jie[i-1]*i)%P;
		}
		ni[n]=work(jie[n],P-2);
		for(long long i=n-1;i>=0;i--){
			ni[i]=(ni[i+1]*(i+1))%P;
		}
		for(long long i=1;i<=n;i++){
			l[i]=(l[i-1]*2)%P;
		}
		for(long long i=1;i<=n;i++){
			a[i]=read();
		}
		sort(a+1,a+n+1);
		for(long long i=n;i>=1;i--){
			long long j=upper_bound(a+1,a+n+1,a[i]/2)-a-1,temp=m-1-(n-i);
			for(long long k=j+1,p=j;k<i;k++){
				if(a[i]==a[k]){
					break;
				}
				while(p>=1&&a[p]>=a[i]-a[k]){
					p--;
				}
				ans=(ans+l[p]*xuan(n-k-1,temp-1))%P;
			}
		}
		ans=(l[n]+P-ans)%P;write(ans);putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
