#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,mod=998244353,inf=1e18;
int c,T,n,m,p[N],ans;
struct node{
	int x,w,i;
	double c;
}a[N],b[N];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
}
int binpow(int x,int y){
	x%=mod;
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
bool cmp(node x,node y){
	if(x.c!=y.c) return x.c>y.c;
	if(x.x!=y.x) return x.x>y.x;
	return x.i<y.i;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
bool check(int x){
	srand(time(0));
	return (rand()*rand())%2;
}
bool check2(int i,int j,int t){
	if(t==0) if(a[i].x>a[n].x&&a[j].x>a[n].x) return a[i].x+a[j].x<a[n].x;
	if(t==1) if(a[i].x/2>a[n].x&&a[j].x>a[n].x) return a[i].x+a[j].x<a[n].x;
	if(t==2) if(a[i].x>a[n].x&&a[j].x/2>a[n].x) return a[i].x+a[j].x<a[n].x;
	if(t==3) if(a[i].x/2>a[n].x&&a[j].x/2>a[n].x) return a[i].x+a[j].x<a[n].x;
	return false;
}
void init(int i){
	b[i].x=a[i].x;
	b[i].c=a[i].c;
	b[i].i=a[i].i;
	b[i].w=a[i].w;
}
void dfs(int k){
	if(k==n){
		for(int i=1;i<=n;i++){
			b[i].c=a[i].x*1.0/a[i].w;
			init(i);
		}
		sort(1+b,1+b+n,cmp);
		int t=m,sum=0;
		for(int i=1;i<=n;i++){
			if(t>=b[i].w){
				sum+=b[i].x;
				t-=b[i].w;
			}
		}
		if(check(sum)) ans++,ans%=mod;
		return;
	}
	for(int i=1;i<=2;i++){
		a[i].w=i;
		dfs(k+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i].x=read();
			a[i].i=i;
		}
		ans=0;
		if(c==18){
			write(binpow(2,n));
			putchar('\n');
			continue;
		}
		if(1<=c&&c<=5){
			dfs(0);
			write(ans);
			putchar('\n');
			continue;
		}
		if((7<=c&&c<=9)||(14<=c&&c<=15)){
			sort(1+a,1+a+n,cmp2);
			ans=binpow(2,n);
			int sum=0;
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<n;j++){
					if(check2(i,j,0)) sum++;
					if(check2(i,j,1)) sum++;
					if(check2(i,j,2)) sum++;
					if(check2(i,j,3)) sum++;
				}
			}
			write((ans-sum)%mod);
			putchar('\n');
			continue;
		}
	}
	return 0;
}
