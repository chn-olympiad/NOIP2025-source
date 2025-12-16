#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5,mod=998244353;
ll read(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	return x*f;
}
struct dd{
	ll mul,s,id;
}b[N];
bool cmp(dd a,dd b){return a.s^b.s?a.s<b.s:a.mul<b.mul;}
bool cmp1(dd a,dd b){return a.id<b.id;}
ll n,m,mm,dp[N],ans1,ans;
ll a[N];
void baoli(int k){
	if(k>n){
		sort(b+1,b+1+n,cmp);
		mm=m;ans1=0;
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=n;i>=1;i--)
			if(mm>=b[i].mul)mm-=b[i].mul,ans1+=b[i].s*b[i].mul;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].mul;j--){
				dp[j]=max(dp[j],dp[j-b[i].mul]+b[i].s*b[i].mul);
			}
		}
		//for(int i=1;i<=m;i++)cout<<dp[i]<<" ";cout<<endl;
		if(dp[m]==ans1){ans++;
		/*
			printf("dp[m]:%d ans1:%d\n",dp[m],ans1);
			for(int i=1;i<=n;i++){
				printf("%d %d\n",b[i].s,b[i].mul);
				if(i>1&&b[i].s*b[i].mul<b[i-1].s*b[i-1].mul)exit(puts("error!"));
			}cout<<endl;*/
		}
		sort(b+1,b+1+n,cmp1);
		return ;
	}
	b[k].mul=1;
	b[k].id=k;
	b[k].s=2*a[k];
	baoli(k+1);
	
	b[k].mul=2;
	b[k].id=k;
	b[k].s=a[k];
	baoli(k+1);
}
int A=1;
void solve(){
	ans=0;
	n=read();m=read();A=1;
	for(int i=1;i<=n;i++){
		a[i]=read();
		if(a[i]!=a[i-1])A=0;
	}
	if(A){
		ll ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%mod;
		printf("%lld\n",ans);
		return ;
	}
	sort(a+1,a+1+n);
	baoli(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _=read(),T=read();
	while(T--)solve();
	return 0;
}/*
1 3 5

1 3 5
1 1.5 5
1 1.5 2.5
0.5 3 5 
0.5 1.5 5
*/
/*
5 5
241951671 241951671 251607302 335678433 483903342
11111
11112
11122
11222
12222
22222


5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
*/

