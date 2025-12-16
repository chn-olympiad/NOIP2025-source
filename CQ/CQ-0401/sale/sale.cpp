#include<bits/stdc++.h>
using namespace std;

const int MOD=998244353; 
typedef long long ll;
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	} 
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
} 
const int MM=1e6;
ll n,m;
ll ans=0;
ll a[MM],b[MM];
struct node{
	double w;
	ll xjia,bian,yjia;
}c[MM];
bool cmp(node a,node b){
	if(a.w==b.w){
		if(a.yjia==b.yjia){
			return a.bian<b.bian;
		}else{
			return a.yjia>b.yjia;
		}
	}
	return a.w>b.w;
} 
ll da=-1e17;
void dfs2(int x,ll w,ll yuan){
	if(w>m||x>n+1)return ;
	if(w<=m){
		da=max(da,yuan);
	} 
	//ัก
	dfs2(x+1,w+c[x].xjia,yuan+c[x].yjia); 
	//ฒปัก 
	dfs2(x+1,w,yuan);
}
void tanxin(){
	for(int i=1;i<=n;i++){
		c[i].w=b[i]*1.0/a[i];
		c[i].yjia=b[i];
		c[i].bian=i;
		c[i].xjia=a[i];
	}
	ll an=0,q=m;
//	for(int i=1;i<=n;i++){
//		cout<<a[i];
//	}
//	cout<<'\n';
	sort(c+1,c+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<c[i].bian; 
//	} 
//	cout<<'\n';
	for(int i=1;i<=n;i++){
		if(q>=c[i].xjia){
			q-=c[i].xjia;
			an+=c[i].yjia;
		}
	}
	da=-1e17;
	dfs2(1,0,0);
//	cout<<an<<" "<<da<<'\n';
	if(an==da)ans++;
}
void dfs(int x){
	if(x==n+1){
		tanxin();
		return;
	}
	a[x]=1;
	dfs(x+1);
	a[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int sdasdasdas=read(); 
	int T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			b[i]=read();
		}
		dfs(1);
		write(ans%MOD);
		putchar('\n');
		ans=0;
		memset(c,0,sizeof(c));
		memset(a,0,sizeof(a));
	} 
	
	return 0;
}
/*



*/
