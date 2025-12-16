/*
問你什麽時候Dp和貪心答案一樣 
*/
#include  <bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ft first
#define sd second
using namespace std;
const int N=1e5+5;
const int mod=998244353;
const int inf=0x3f3f3f3f;
inline int read(){
	char ch=getchar();
	int f=1,s=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch-'0');
		ch=getchar();
	}
	return f*s;
}
int n,m,tmp,f[N];
struct Candy{
	double r;
	int w,a,id;
}c[N],d[N];
bool cmp(Candy P,Candy Q){
	if(P.r!=Q.r)return P.r>Q.r;
	else {
		if(P.a!=Q.a)return P.a>Q.a;
		return P.id<Q.id; 
	} 
}
vector <int> v;
void Check(){
	for(int i=1;i<=n;i++){
		c[i].r=(double)(c[i].a*1.0/c[i].w);
		d[i].a=c[i].a;
		d[i].id=i;	
		d[i].r=c[i].r;
		d[i].w=c[i].w;
	} 
	sort(d+1,d+n+1,cmp);
	int now=m,res=0;
	for(int i=1;i<=n;i++){
		if(now>=d[i].w){
			now-=d[i].w;
			res+=d[i].a;
		}
		if(now<=0)break;
		else continue;
	}
	int Ans=0;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=c[i].w;j--){
			f[j]=max(f[j-c[i].w]+c[i].a,f[j]);
			Ans=max(Ans,f[j]);
		}
	}
	if(res>=Ans)tmp++;
}
void Dfs(int x){
	if(x>n){
		Check();
		return ;
	}
	for(int i=1;i<=2;i++){
		c[x].w=i;
		Dfs(x+1);
	}
} 
void Solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		c[i].a=read();
		c[i].id=i;
	}
	if(n<=5){
		tmp=0;
		Dfs(1);
		printf("%lld\n",tmp);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int CCCLQH=read(),T=read();
	while(T--)Solve();
	return 0;
}
/* 
無長根乃WCG也 
0 1000
5 5
483903342 335678433 241951671 241951671 251607302

12
*/
