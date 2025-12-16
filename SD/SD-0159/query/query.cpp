#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=5e4+35;
int read(){
	int x=0,f=1;
	char c=0;
	while (c<'0'||c>'9') {
		c=getchar();
		if (c=='-') f=-f;
	}
	while (c>='0'&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*f;
}
void f(ull x){
	int a[20],i=0;
	if (x==0) putchar('0');
	while (x){
		a[i++]=x%10;
		x/=10;
	}
	for (int j=i-1;j>=0;j--) putchar((char)(a[j]+'0'));
	putchar('\n');
}
int val[N],num[N],a[N],n,q,sum[N];
int get(int l,int r){
	return sum[r]-sum[l-1];
} 
void f1(int l,int r){
	int ans[N];
	ull x=0;
	for (int i=0;i<=n;++i) ans[i]=-1e8;
	for (int k=l;k<=r;++k){
		int p=0,lf=1;
		for (int i=1;i<=n;++i){
			if (i+k-1<=n){
				while (p>=lf&&val[p]<get(i,i+k-1))
					p--;
				p++;
				val[p]=get(i,i+k-1);
				num[p]=i;
			}
			if (num[lf]<i-k+1) lf++;
			ans[i]=max(ans[i],val[lf]);
		}
	}	
	for (int i=1;i<=n;++i) x^=(ull)ans[i]*(ull)i;
	f(x);
}
int an[N][33];
void f3(){
	for (int k=1;k<=32;++k){
		int p=0,lf=1;
		for (int i=1;i<=n;++i){
			if (i+k-1<=n){
				while (p>=lf&&val[p]<get(i,i+k-1))
					p--;
				p++;
				val[p]=get(i,i+k-1);
				num[p]=i;
			}
			if (num[lf]<i-k+1) lf++;
			an[i][k]=val[lf];
		}
	}
}
void f2(int l,int r){
	int p=0,lf=1;
	ull ans=0;
	for (int i=1;i<=n;++i){
		if (i+l-1<=n){
			while (p>=lf&&val[p]<get(i,i+l-1))
				p--;
			p++;
			val[p]=get(i,i+l-1);
			num[p]=i;
		}
		if (num[lf]<i-l+1) lf++;
		ans^=(ull)val[lf]*(ull)i;
	}
	f(ans);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	for (int i=0;i<=n;++i)for (int j=0;j<=32;++j) an[i][j]=-1e8;
	n=read();
	for (int i=1;i<=n;++i) a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	
	if (q<=50&&n<=3030)
		while (q--){
			int l=read(),r=read();
			f1(l,r);
		}
	else {
		f3();
		while (q--){
			int l=read(),r=read();
			if (l==r){
				f2(l,r);
			}
			else {
				ull x=0;
				for (int i=1;i<=n;++i){
					int w=-1e8;
					for (int j=l;j<=r;++j) w=max(w,an[i][j]);
					x^=(ull)w*(ull)i;
				}
				f(x);
			}
		}
	}
	
	return 0;
}
