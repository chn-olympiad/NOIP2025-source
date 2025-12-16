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
inline void write(unsigned long long x){
	if(x<0){
		putchar('-');write(-1*x);return;
	}
	if(x>=10){
		write(x/10);
	}
	putchar('0'+x%10);return;
}
const long long N=50105;
const long long M=3105;
const long long Q=1105;
const long long T=35;
long long n,a[N],q,l[Q],r[Q],qq[N],h,t,res[N],d[M][M],g[N][T],f[M][20],ll[N];
unsigned long long ans[Q];
bool flaga,flagb;
void solve(long long x){
	h=1;t=0;
	for(int i=1;i<=n;i++){
		if(i+x-1<=n){
			while(h<=t&&a[qq[t]+x-1]-a[qq[t]-1]<a[i+x-1]-a[i-1]){
				t--;
			}
			qq[++t]=i;
		}
		while(qq[h]+x-1<i){
			h++;
		}
		res[i]=a[qq[h]+x-1]-a[qq[h]-1];
	}
	return;
}
void build(long long len){
	for(int i=1;i<=ll[len];i++){
		for(int j=1;j+(1<<i)-1<=len;j++){
			f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
		}
	}
	return;
}
long long query(long long x,long long y){
	long long len=ll[y-x+1];return max(f[x][len],f[y-(1<<len)+1][len]);
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();flaga=flagb=true;
	for(int i=1;i<=n;i++){
		a[i]=read();a[i]+=a[i-1];
	}
	q=read();
	for(int i=1;i<=q;i++){
		l[i]=read();r[i]=read();
		if(l[i]!=r[i]){
			flaga=false;
		}
		if(r[i]>32){
			flagb=false;
		}
	}
	if(n<=3000){
		for(int i=1;i<=n;i++){
			solve(i);
			for(int j=1;j<=n;j++){
				d[j][i]=res[j];
			}
		}
		for(int i=2;i<=n;i++){
			ll[i]=ll[i/2]+1;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				f[j][0]=d[i][j];
			}
			build(n);
			for(int j=1;j<=q;j++){
				unsigned long long temp=query(l[j],r[j])*i;ans[j]^=temp;
			}
		}
		for(int i=1;i<=q;i++){
			write(ans[i]);putchar('\n');
		}
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	if(flaga){
		for(int i=1;i<=q;i++){
			solve(l[i]);
			for(int j=1;j<=n;j++){
				unsigned long long temp=j*res[j];ans[i]^=temp;
			}
			write(ans[i]);putchar('\n');
		}
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	if(flagb){
		for(int i=1;i<=32;i++){
			solve(i);
			for(int j=1;j<=n;j++){
				g[j][i]=res[j];
			}
		}
		for(int i=2;i<=32;i++){
			ll[i]=ll[i/2]+1;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=32;j++){
				f[j][0]=g[i][j];
			}
			build(32);
			for(int j=1;j<=q;j++){
				unsigned long long temp=query(l[j],r[j])*i;ans[j]^=temp;
			}
		}
		for(int i=1;i<=q;i++){
			write(ans[i]);putchar('\n');
		}
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
