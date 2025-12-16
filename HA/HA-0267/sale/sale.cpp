#include<bits/stdc++.h>
#define N 5001
#define M 10001
#define mod 998244353
#define ll long long
using namespace std;
int c,t,n,m;
ll ans,maxx,dp[M];
struct node{
	int p1,p2,i;
}a[N];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	char ch[20];
	int cnt=0;
	while(x>0){
		ch[++cnt]=x%10+'0';
		x/=10;
	}
	while(cnt) putchar(ch[cnt--]);
	putchar('\n');
	return ;
}
bool cmp1(node x,node y){
	if(x.p1*1.0/x.p2==y.p1*1.0/y.p2){
		if(x.p1==y.p1) return x.i<y.i;
		return x.p1>y.p1;
	}
	return x.p1*1.0/x.p2>y.p1*1.0/y.p2;
}
bool cmp2(node x,node y){return x.i<y.i;}
void dfs(int dep){
	if(dep==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		for(int j=m;j>=a[i].p2;j--) dp[j]=max(dp[j],dp[j-a[i].p2]+a[i].p1);
		ll sp=m,now=0;
		sort(a+1,a+n+1,cmp1);
		for(int i=1;i<=n;i++){
			if(sp>=a[i].p2){
				sp-=a[i].p2;
				now+=a[i].p1;
			}else if(sp==0) break;
		}
		if(now==dp[m]) ans++;
		sort(a+1,a+n+1,cmp2);
		return ;
	}
	a[dep].p2=1;
	dfs(dep+1);
	a[dep].p2=2;
	dfs(dep+1);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i].p1=read();
			a[i].i=i;
		}
		dfs(1);
		write(ans%mod);
		maxx=ans=0;
	}
	return 0;
}
