#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=50010;
const double eps=1e-7;
const int p=998244353;
int f[M],aa[N];
struct node{
	int a,w;
	double bi;
}a[N];
bool cmp(node x,node y){
	if(fabs(x.bi-y.bi)<=eps) return x.a>y.a;
	return x.bi>y.bi;
}
int read(){
	int x=0,y=1;char ch;
	while((ch=getchar())<'0' || ch>'9') if(ch=='-') y=-1;
	while(ch>='0' && ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*y;
}
void solve1_5(int n,int m){
	int len=pow(2,n),ans=0;
	for(int i=0;i<len;i++){
		for(int j=1;j<=m;j++) f[j]=0;
		int ans1=0,ans2=0;
		for(int j=1;j<=n;j++){
			int x=((i>>(j-1))&1);
//			cout<<x+1;
			a[j].a=aa[j];
			a[j].w=x+1;
			a[j].bi=(double)a[j].a/a[j].w;
		}
//		cout<<endl;
		for(int k=1;k<=n;k++){
			for(int j=m;j>=a[k].w;j--){
				f[j]=max(f[j-a[k].w]+a[k].a,f[j]);
			}
		}
		for(int j=1;j<=m;j++){
			ans2=max(ans2,f[j]);
		}
		sort(a+1,a+1+n,cmp);
		int mm=m;
		for(int j=1;j<=n;j++){
			if(mm>=a[j].w){
				ans1+=a[j].a;
				mm-=a[j].w;
			}
		}
//		for(int j=1;j<=n;j++){
//			cout<<a[j].a;
//		}cout<<endl;
//		for(int j=1;j<=n;j++){
//			cout<<a[j].w;
//		}cout<<endl;
//		cout<<i<<" "<<ans1<<" "<<ans2<<endl;
		if(ans1==ans2) ans++;
	}
	printf("%lld\n",ans);
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%p;
		x=x*x%p,y>>=1;
	}
	return res;
}
void solve16(int n,int m){
	printf("%lld\n",qpow(2,n));
}
bool cmp2(node x,node y){
	return x.a>y.a;
}
void solve17(int n,int m){
	for(int j=1;j<=n;j++) a[j].a=aa[j];
	sort(a+1,a+1+n,cmp2);
	for(int j=1;j<n;j++){
		a[j].w=2;
		a[j].bi=(double)a[j].a/a[j].w;
	}
	a[n].w=1;
	a[n].bi=(double)a[n].a/a[n].w;
	int ans=qpow(2,n);
	if(a[n].bi>=a[n-1].bi) ans--;
	printf("%lld\n",ans);
}
void solve18(int n,int m){
	printf("%lld\n",qpow(2,n));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
//		init();
		int n=read(),m=read();
		for(int i=1;i<=n;i++)
			aa[i]=read();
		if(1<=c && c<=5) solve1_5(n,m);
		if(c==18) solve18(n,m);
		if(c==16) solve16(n,m);
		if(c==17) solve17(n,m);
	}
}
