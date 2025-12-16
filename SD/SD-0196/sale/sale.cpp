//To-Romantic-Unfailing-Elysia
#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=5005,mod=998244353;
struct pp{
	int x,y;
	bool operator<(pp b)const{
		return x/y!=b.x/b.y?x/y>b.x/b.y:x>b.x;
	}
}b[N];
int n,m;
int a[N];
int f[N];
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ret;
}
void bl(){
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	int as=1<<n;
//	for(int i=2;i<=2;i++){
	for(int i=0;i<(1<<n);i++){
		int t=0;
		for(int j=0;j<=m;j++)
			f[j]=0;
		for(int j=1;j<=n;j++){
			t=1+((i>>(j-1))&1);
			for(int k=m;k>=t;k--)
				f[k]=max(f[k-t]+a[j],f[k]);
		}
		t=m;
		for(int j=1;j<=n;j++)
			b[j]={a[j],1+((i>>(j-1))&1)};
		sort(b+1,b+1+n);
		int x=0;
		for(int j=1;j<=n;j++){
			if(t>=b[j].y)t-=b[j].y,x+=b[j].x;
//			cout<<b[j].x<<" "<<b[j].y<<" "<<t<<"\n";
		}
		if(x!=f[m]){
			as--;
//			cout<<(bitset<5>)i<<" "<<x<<" "<<f[m]<<"\n";
//			if(t==0)cout<<"!!!!!\n";
		}
	}
	cout<<as<<"\n";
}
bool cmp(int a,int b){
	return a>b;
}
void bl2(){
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	sort(a+1,a+1+n,cmp);
	int as=ksm(2,n);
	for(int i=2;i<=n;i++)
		for(int j=i+1;j<=n;j++)
			if(a[i]+a[j]<a[1]&&a[1]*1.0/2<a[i])
				as=(as-ksm(2,n-j)+mod)%mod;
	for(int i=2;i<=n;i++)
		if(a[i]>a[1]*1.0/2)
			as--;
	cout<<as<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		if(c<=5)bl();
		else bl2();
	}
	return 0;
}
/* 
0 1
5 2
10 9 8 6 1
*/ 
