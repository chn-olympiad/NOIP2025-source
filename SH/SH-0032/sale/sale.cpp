#include<bits/stdc++.h>
using namespace std;
long long read(){
	char ch=getchar();
	long long x=0;
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return x;
}
void write(long long x){
	if(x/10) write(x/10);
	putchar(x%10+'0');
}
void we(long long x){
	write(x);
	putchar('\n');
}
int t,n,m,ans,jc[10010],inv[10010],_2[5010],ttf[5010];
const int mod=998244353;
inline int c(int x,int y){
	return 1ll*jc[x]*inv[y]%mod*inv[x-y]%mod;
}
struct node{
	int ww,idx;
}a[5010];
bool cmp(node x,node y){
	if(x.ww!=y.ww) return x.ww>y.ww;
	return x.idx<y.idx;
}
int ksm(int x,int y){
	int ret=1;
	while(y){
		if(y&1) ret=1ll*ret*x%mod;
		y>>=1;
		x=1ll*x*x%mod;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	t=read();
	t=read();
	jc[0]=1;
	for(int i=1;i<=10000;i++) jc[i]=1ll*jc[i-1]*i%mod;
	inv[10000]=ksm(jc[10000],mod-2);
	for(int i=9999;i>=0;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
	_2[0]=1;
	for(int i=1;i<=5000;i++) _2[i]=(_2[i-1]<<1)%mod;
	while(t--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++) a[i].ww=read(),a[i].idx=i;
		sort(a+1,a+n+1,cmp);
		ans=_2[n];
		for(int i=1;i<=n;i++){
			if(i-1>m-2) break;
			int r1=0;
			int r=i+1,l=n+1;
			while(r<=n){
				if(a[i].ww==a[r].ww||r-2<m-1-i){
					++r;
					continue;
				}
				if(a[i].ww>=a[r].ww*2) break;
				while(a[i].ww>a[l-1].ww+a[r].ww) --l;
				r1=(r1+1ll*c(r-2,m-1-i)*_2[n+1-l])%mod;
				++r;
			}
			ans=(ans-r1+mod)%mod;
		}
		we(ans);
	}
	return 0;
} 
