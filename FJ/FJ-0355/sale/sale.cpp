#include <bits/stdc++.h>
#define re register
#define ll long long
#define pt putchar
#define pb push_back
#define mk make_pair
using namespace std;
//这个快读和快写有可能需要改一下，调整
int n,m,op;
const int mod=998244353;
const int maxn=100;
ll ANS=0;
int a[maxn],p[maxn];
struct node{
	double w,val;
	int score;
};
inline int read()
{
	re int x=0,w=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if (c=='-') w=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*w;
 } 
inline bool cmp(node a,node b)
{
	return a.val<b.val;
}
inline void out(ll x)
{
	if (x<0) pt('-'),x=-x;
	if (x<10) pt(x+'0');
	else out(x/10),pt(x%10+'0');
}
inline ll qhi(ll a,ll b)
{
	ll res=1;
	while(b){
		if (b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
inline bool deal()
{
	node k[maxn];
	for(re int i=1;i<=n;i++){
		k[i].w=a[i];
		k[i].val=(double)p[i]/(double)a[i]; 
	}
	sort(k+1,k+n+1,cmp);
	bool flag=1;
	int ans=0;
	for(re int i=n;i>=1;i--){
		int have=m,cnt=0;
		for(re int j=i;j>=1;j--){
			if (have>=k[j].w){
				have-=k[j].w;
				cnt+=(int)k[j].w*k[j].val;
			}
			if (have==0) break;
		}
		if (flag){
			flag=0;
			ans=cnt;
		}
		else if (cnt>ans) return false;
	}
	return true;
 } 
inline void dfs(int pos)
{
	if (pos==n+1){
		if (deal()) {
			ANS++;
			ANS%=mod;
		}
		return ;
	}
	a[pos]=1;
	dfs(pos+1);
	a[pos]=2;
	dfs(pos+1);
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int op=read(),t=read();
	while(t--){
		ANS=0;
		n=read(),m=read();
		for(re int i=1;i<=n;i++) p[i]=read();
		if (m==2*n-1){
			out(qhi(2,n));
			putchar('\n');
			continue;
		}
		dfs(1);
		out(ANS%mod);
		putchar('\n');
	}
	return 0;
}
