#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=1e6;
int read(){
	char x;
	x=getchar();
	int sum=0,f=1;
	while(x<'0'||x>'9'){
		if(x=='-') f=-1;
		x=getchar();
	}
	while(x>='0'&&x<='9'){
		sum=(sum<<1)+(sum<<3)+x-'0';
		x=getchar();
	}
	return f*sum;
}
int c,t;
int n,m;
int a[N];
int cs[N];
struct node{
	int p,v,sp;
}cc[N];
bool cmp(int a,int b){
	return a>b;
}
bool cmp1(node a,node b){
	if((a.v*1.0/a.sp)==(b.v*1.0/b.sp)) {
		if(a.v==b.v)
			return a.p<b.p;
		return a.v>b.v;
	}
	return (a.v*1.0/a.sp)>(b.v*1.0/b.sp);
}
int qp(int a,int b){
	int sum=1;
	while(b){
		if(b&1) {
			sum*=a;
			sum%=mod;
		}
		a=a*a;
		a%=mod;
		b>>=1;
	}
	return sum;
}
int ans=0;
void dfs(int x){
	if(x==n+1) {
		for(int i=1;i<=n;i++){
			cc[i].v=a[i];
			cc[i].p=i;
			cc[i].sp=cs[i];
		}
		sort(cc+1,cc+n+1,cmp1);
		int mm=m;int anss=0;
		int f[50][100];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=cc[i].sp) f[i][j]=max(f[i][j],f[i-1][j-cc[i].sp]+cc[i].v);
			}
		}
		for(int i=1;i<=n;i++){
			if(mm>=cc[i].sp){
				mm-=cc[i].sp;
				anss+=cc[i].v;
			}
		}
		if(anss==f[n][m])
			ans++;
		ans%=mod;
		return;
	}
	cs[x]=1;
	dfs(x+1);
	cs[x]=2;
	dfs(x+1);
} 
signed main(){
	freopen("sale.in","r",stdin); 
	freopen("sale.out","w",stdout); 
	c=read();t=read();
	if(c<=13){
		while(t--){
			ans=0;
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i]=read();
			dfs(1);
			cout<<ans%mod<<'\n';
		}
	}
	if(c==18){
		while(t--){
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i]=read();
			cout<<qp(2,n)<<'\n';
		}
	}
}
