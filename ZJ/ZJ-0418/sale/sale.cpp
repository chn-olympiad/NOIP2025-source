#include<bits/stdc++.h>
using namespace std;
#define inf 1e18-1
#define ll long long
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')	f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')	x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void write(ll x){
	if(x<0)	x=-x,putchar('-');
	if(x>9)	write(x/10);
	putchar(x%10+'0');
	return;
}
const int mod=998244353;
ll a[5001];
int n,m;
ll b[5001],ans1=0;
struct node{
	double ss;
	ll y,q,id;
}c[5001];
ll dp[21];
bool cmp(node x,node y){
	if(x.ss==y.ss){
		if(x.q==y.q)	return x.id<y.id;
		else return x.q>y.q;
	}
	return x.ss>y.ss;
}
void solve1(int dep){
	if(dep==n+1){
		for(int i=1;i<=n;i++)	c[i].ss=(1.0*a[i])/(1.0*b[i]),c[i].y=b[i],c[i].q=a[i],c[i].id=i;
		sort(c+1,c+1+n,cmp);
		ll cnt=0,t=m;
		for(int i=1;i<=n;i++){
			if(t>=c[i].y)	t-=c[i].y,cnt+=c[i].q;
		}
		for(int i=0;i<=m;i++)	dp[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m-b[i];j>=0;j--)
				dp[j+b[i]]=max(dp[j+b[i]],dp[j]+a[i]);
		ll s=0;	
		for(int i=1;i<=m;i++)	s=max(s,dp[i]);
//		for(int i=1;i<=n;i++)	cout<<b[i]<<" ";
//		puts("");
//		for(int i=1;i<=m;i++)	cout<<dp[i]<<" ";
//		puts("");
		if(cnt>=s){
			ans1++;
//			for(int i=1;i<=n;i++)	cout<<b[i]<<" ";
//			cout<<114514<<endl;
//			puts("");
		}
		return;
	}
	b[dep]=1;
	solve1(dep+1);
	b[dep]=2;
	solve1(dep+1);
}
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)	ans*=a,ans%=mod;
		a*=a,a%=mod,b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)	a[i]=read();
		int cnt=0;
		for(int i=1;i<n;i++)	if(a[i]==a[i+1])	cnt++;
		if(cnt==n-1){
			write(qpow(2,n)%mod);
			puts("");
			continue;
		}
//		if(n<=10){
			ans1=0;
			solve1(1);
			write(ans1%mod);
			puts("");
//		}
	}
	return 0;
	//有些神秘，没找到特殊性质，退役了 
	//为什么今天发烧了呢？？？唉 
}
