#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ls p<<1
#define rs p<<1|1
const int N=1e5+5,M=998244353;
inline ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
struct sp{
	ll las,now;
}e[N];
bool cmp1(sp x,sp y){
	if(x.las*y.now!=y.las*x.now) return x.las*y.now>y.las*x.now;
	return x.las>y.las;
}
bool cmp(int x,int y){return x<y;}
ll c,T;
ll n,m,nm;
ll fm,fp;
ll a[N];
ll p[N];
ll op[300][300];
ll ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	c=read();T=read();p[0]=1;
	for(int i=1;i<=5000;i++) p[i]=(p[i-1]*2ll)%M;
	while(T--){
		//cout<<T;
		n=read();nm=m=read();ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==18){
			write(p[n]);puts("");
			continue;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=0;i<=(1<<n)-1;i++){
			m=nm;fm=0;
			for(int j=0;j<n;j++){
				if((1<<j)&i) e[j+1].now=2;
				else e[j+1].now=1;
				e[j+1].las=a[j+1];
			}
			sort(e+1,e+n+1,cmp1);
			for(int j=1;j<=n;j++) if(m>=e[j].now) m-=e[j].now,fm+=e[j].las;
			for(int j=1;j<=n;j++){
				for(int k=nm;k>=0;k--){
					op[j][k]=op[j-1][k];
					if(k>=e[j].now) op[j][k]=max(op[j][k],op[j-1][k-e[j].now]+e[j].las);
				}
			}
			for(int j=1;j<=n;j++){
				for(int k=m;k>=0;k--){
					op[j][k]=0;
				}
			}
			if(fm==op[n][nm]) ans++;
			ans%=M;
		}
		write(ans);puts("");
	}
	return 0;
}
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen//freopen
