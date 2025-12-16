#include<bits/stdc++.h>
#define re register
#define int long long
using namespace std;
const int N=1e5+5;
const int mod=998244353;
const int SIZ=1<<20;
char buf[SIZ],*nw,*ed;
inline char gc(){
	if(nw==ed)nw=buf,ed=buf+fread(buf,sizeof(char),SIZ,stdin);
	return *(nw++);
}
inline int rd(){
	int x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=gc();
	}
	return x*f;
}
void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);
	putchar('0'+x%10);
}
int t;
int n,m;
int a[N];
int ksm(int a,int p){
	int s=1;
	while(p){
		if(p&1)s=s*a%mod;
		a=a*a%mod;
		p>>=1; 
	}
	return s;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	rd(),t=rd();
	while(t--){
		n=rd(),m=rd();
		for(re int i=1;i<=n;i++)a[i]=rd();
		printf("%d\n",ksm(2,n));
	}
	return 0;
}
