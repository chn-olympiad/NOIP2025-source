#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
int h,t,n,m,a[5010],f[5010];
char g[40];
struct A{
	int v,w,z;
}b[10010],c[10010],d[10010];
ll in(){
	ll f=1,k=0;
	char s=getchar();
	while(s<'0'||s>'9') {
		if(s=='-') f=-1;
		s=getchar();
	}
	while(s>='0'&&s<='9') {
		k=k*10+s-'0';
		s=getchar();
	}
	return k*f;
}
void out(ll x){
	ll len=1;
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x==0) g[len++]='0';
	while(x>0) {
		g[len++]=x%10+'0';
		x/=10;
	}
	while(len--) 
		putchar(g[len]);
	putchar('\n');
}
bool cmp(A x,A y) {
	if(x.v>y.v) return 1;
	else if(x.v==y.v) {
		if(a[x.w]>a[y.w]) return 1;
		else if(a[x.w]==a[y.w]) {
			if(x.w<y.w) return 1;
			else return 0;
		}
		else return 0;
	}
	else return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	h=in(),t=in();
	while(t--) {
		n=in(),m=in();
		ll ans=0;
		for(int i=1;i<=n;i++) {
			a[i]=in();
			b[i].w=b[i+n].w=i;
			b[i].v=a[i],b[i+n].v=a[i]/2;
			b[i].z=1,b[i+n].z=2;
		}
		sort(b+1,b+2*n+1,cmp);
		for(int i=0;i<=(1<<n)-1;i++) {
			ll s=0,ss=0;
			for(int j=1;j<=n;j++) {
				f[j]=0;
				if(i&(1<<n-j)) c[j].v=a[j]/2,c[j].z=2;
				else c[j].v=a[j],c[j].z=1;
				c[j].w=j;
				d[j].v=c[j].v,d[j].w=j,d[j].z=c[j].z;
			}
			sort(c+1,c+n+1,cmp);
			int m1=m;
			for(int j=1;j<=n;j++) {
				if(m1>=c[j].z) s+=a[c[j].w],m1-=c[j].z;
			}
			int m2=m;
			for(int j=1;j<=2*n;j++) {
				if(m2>=d[b[j].w].z&&f[b[j].w]==0) ss+=a[b[j].w],m2-=d[b[j].w].z,f[b[j].w]=1;
			}	
			if(s==ss) ans=(ans+1)%mod;
		} 
		out(ans);
	}
	
	
	return 0;
} 
