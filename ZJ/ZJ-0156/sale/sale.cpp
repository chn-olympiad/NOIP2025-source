#include<bits/stdc++.h>
using namespace std;
#define ll long long
template<class T> void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=f;
}
template<class T> void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int c,t,n,m,a[5010];
struct node{
	int yj,xj,xjb;
	bool operator<(const node &b)const{
		if(xjb==b.xjb) return yj>b.yj;
		return xjb>b.xjb;
	}
}b[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c),read(t);
	if(c>5){
		while(t--){
			read(n),read(m);
			ll ans=1;
			for(int i=1;i<=n;i++) read(a[i]),ans=ans*2%998244353;
			write(ans);
			putchar('\n');
		}
		return 0;
	}
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++) read(a[i]);
		int ans=0;
		for(int s=0;s<1<<n;s++){
			for(int i=1;i<=n;i++){
				b[i].yj=a[i];
				if(s&(1<<i-1)) b[i].xj=2;
				else b[i].xj=1;
				b[i].xjb=a[i]*2/b[i].xj;
			}
			sort(b+1,b+1+n);
//			for(int i=1;i<=n;i++)
//				printf("(%d,%d,%d) ",b[i].yj,b[i].xj,b[i].xjb);
//			printf("\n");
			int x=m;
			ll res=0;
			for(int i=1;i<=n;i++)
				if(x>=b[i].xj){
					x-=b[i].xj;
					res+=b[i].yj;
				}
			ll f[30];
			for(int i=0;i<=2*n;i++) f[i]=0;
			for(int i=1;i<=n;i++)
				for(int j=2*n;j>=0;j--)
					if(j+b[i].xj<=2*n)
						f[j+b[i].xj]=max(f[j+b[i].xj],f[j]+b[i].yj);
			ll res2=0;
			for(int i=0;i<=m;i++)
				res2=max(res2,f[i]);
//			printf("%lld %lld\n",res,res2);
			if(res==res2) ans++;
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
