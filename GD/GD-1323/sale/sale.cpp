#include<bits/stdc++.h>
#define pc putchar
#define fo(i,x,y) for(register int i=(x);i<=(y);++i)
using namespace std;
const int N=5010,mod=998244353;
int a[N],b[N],s,n,m;
long long f[2][10010];
template<typename lx>void input(lx &a){
	static char c=getchar();
	bool x=1;
	a=0;
	while(c<'0'||c>'9'){
		if(c=='-')
			x=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		a=(a<<3)+(a<<1)+(c^48);
		c=getchar();
	}
	a=x?a:-a;
}
template<typename lx>void print(lx a){
	if(a<0){
		pc('-');
		a=-a;
	}
	if(a>9)
		print(a/10);
	pc(a%10|48);
}
struct pr{
	int x;
	double y;
}c[N];
bool operator<(const pr &x,const pr &y){
	return x.y>y.y||(x.y==y.y&&a[x.x]>a[y.x]);
}
void dg(const int x){
	if(x>n){
		int t=m;
		long long t3=0,maxn=0;
		fo(i,1,m)
			f[0][i]=0;
		fo(i,1,n){
			c[i].x=i;
			c[i].y=1.*a[i]/b[i];
		}
		sort(c+1,c+1+n);
		fo(i,1,n){
			if(t>=b[c[i].x]){
				t-=b[c[i].x];
				t3+=a[c[i].x];
			}
			fo(j,0,m){
				const int y=i&1,z=y^1;
				f[y][j]=f[z][j];
				if(j>=b[i])
					f[y][j]=max(f[y][j],f[z][j-b[i]]+a[i]);
			}
		}
		fo(i,0,m)
			maxn=max(maxn,f[n&1][i]);
		if(maxn==t3)
			if(++s==mod)
				s=0;
		return;
	}
	b[x]=1;
	dg(x+1);
	b[x]=2;
	dg(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int p,q;
	input(p);
	input(q);
	while(q--){
		p=1;
		input(n);
		input(m);
		fo(i,1,n){
			input(a[i]);
			if(i>1&&a[i]!=a[i-1])
				p=0;
		}
		if(p||m==(n<<1)-1){
			s=1;
			fo(i,1,n)
				s=(s<<1)%mod;
		}
		else{
			s=0;
			dg(1);
		}
		print(s);
		pc('\n');
	} 
	return 0;
}
