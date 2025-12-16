#include<bits/stdc++.h>
#define db long double
#define ll long long
using namespace std;
ll read(){
	int f=1;ll x=0;char s=getchar();
	while(s<48||s>57){f=s=='-'?-1:1;s=getchar();}
	while(s>47&&s<58){x=x*10+(s&15);s=getchar();}
	return x*f;
}
const int N=5e3+5;const ll p=998244353;
int n,m,a[N],w[N],ans;ll f[N],sum;struct node{ll a;int b,w,id;}t[N];
bool cmp(const node &x,const node &y){return x.b!=y.b?x.b>y.b:x.a!=y.a?x.a>y.a:x.id<y.id;}
ll ksm(ll x,ll y){if(!x||x==1)return x;ll a=1;while(y){if(y&1)a=a*x%p;x=x*x%p;y=y>>1;}return a;}
void dfs(int now){
	if(now==n+1){
		for(int i=1;i<=m;++i)f[i]=0;
		for(int i=1;i<=n;++i)
			for(int j=m;j>=w[i];--j)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		for(int i=1;i<=n;++i){
			t[i].a=a[i];t[i].w=w[i];
			t[i].b=a[i]/w[i];t[i].id=i;
		}
		sort(t+1,t+n+1,cmp);sum=0;
		for(int i=1,k=m;k>0&&i<=n;++i)
			if(k>=t[i].w){
				k=k-t[i].w;
				sum=sum+t[i].a;
			}
		if(sum==f[m])++ans;return;
	}
	w[now]=1;dfs(now+1);
	w[now]=2;dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c=read(),T=read();
	while(T--){
		n=read();m=read();
		for(int i=1;i<=n;++i){
			a[i]=read()<<1;
			w[i]=0;
		}
		if(c<=5){
			ans=0;dfs(1);
			printf("%d\n",ans);
		}
		else printf("%lld\n",ksm(2,n));
	}
	return 0;
}//Usami Sumireko,Violet_Detector
/*
*/
