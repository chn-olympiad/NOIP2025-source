#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int M=998244353,N=1e3+10;
struct NODE{
	double a,w,v;
} s[N];
double a[N],w[N],v[N];
int n,m,f[N][N];
double read(){
	int f=1,sum=0;
	char c =getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return f*sum;
}
int power(int a,int b){
	int cnt=1;
	while(b){
		if(b&1){
			cnt=cnt*a%M;
			b--;
		}
		b>>=1;a=a*a%M;
	}
	return cnt;
}
bool cmp(NODE x,NODE y){
	return x.v>y.v;
}
bool check(){
	NODE s1[N];
	for(int i=1;i<=n;i++){
		s1[i].a=s[i].a,s1[i].w=s[i].w;
		s1[i].v=s1[i].a/s1[i].w;
	}
	sort(s1+1,s1+1+n,cmp);
	double cnt=0;
	double q=m;
	for(int i=1;i<=n;i++){
		if(q>=s1[i].w){
			q-=s1[i].w;
			cnt+=s1[i].a;
		}
	}
	memset (f,0,sizeof(f));
	int maxn=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			f[i][j]=f[i-1][j];
			if(j-(int)s1[i].w>=0)f[i][j]=f[i-1][j-(int)s1[i].w]+(int)s1[i].a;
			maxn=max(maxn,f[i][j]);
		}
	}
	if(maxn==cnt)return 1;
	return 0;
}
int ans;
void  dfs(int x){
	if(x==n+1){
		if(check())ans++;
		return ;  
	}
	s[x].w=1;
	dfs(x+1);
	s[x].w=2;
	dfs(x+1);
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++)s[i].a=read();
		if(c==18){
			cout<<power(2,n)%M;
			continue;
		}
		dfs(1);
		cout<<ans%M<<endl;
	}
	return 0;
}
