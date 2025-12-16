#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,l,r,tmp,_freopen,cnt;
long long a[5057];
long long w[5006];
long long Kamisato_Ayaka[5007];
long long dp[10033];
bool cmp(long long u,long long v){
	if((a[u]*w[v])!=(a[v]*w[u]))return((a[u]*w[v])>(a[v]*w[u]));
	else return a[u]>a[v];
}
long long POWER(long long x,long long y,long long z){
	long long r=1;
	while(y){
		if(y&1){
			r*=x;
			r%=z;
		}
		x*=x;
		x%=z;
		y>>=1;
	}
	return r;
}
void chk(){
	tmp=m;
	_freopen=0;
	for(long long i=1;i<=n;i++)Kamisato_Ayaka[i]=i;
	sort(Kamisato_Ayaka+1,Kamisato_Ayaka+n+1,cmp);
	for(long long i=1;i<=n;i++){
		if(tmp<w[Kamisato_Ayaka[i]])continue;
		tmp-=w[Kamisato_Ayaka[i]];
		_freopen+=a[Kamisato_Ayaka[i]];
	}
	memset(dp,0,sizeof(dp));
	for(long long i=1;i<=n;i++)for(long long ii=m;ii>=w[i];ii--)dp[ii]=max(dp[ii],dp[ii-w[i]]+a[i]);
	if(_freopen>=dp[m])cnt++;
	return;
}
void dfs(long long u){
	if(u>n){
		chk();
		return;
	}
	for(long long i=1;i<=2;i++){
		w[u]=i;
		dfs(u+1);
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		cnt=0;
		scanf("%lld %lld",&n,&m);
		for(long long i=1;i<=n;i++)scanf("%lld",&a[i]);
		switch(c){
			case 0:
			case 1:
			case 2:
			case 3:
			case 4:
			case 5:
				dfs(1);
				printf("%lld\n",cnt);
				break;
			case 6:
				break;
			case 7:
			case 8:
			case 9:
				cnt=POWER(2,n,998244353);
				sort(a+1,a+n+1);
				a[n+1]=2000000007;
				for(int i=1;i<=n;i++){
					for(int ii=i+1;ii<=n;ii++){
						l=upper_bound(a+1,a+n+2,a[i]+a[ii])-a;
						r=upper_bound(a+1,a+n+2,2*a[ii])-a-1;
						cnt-=POWER(2,n-r+l-3,998244353);
						cnt%=998244353;
					}
				}
				printf("%lld\n",cnt);
				break;
			case 10:
			case 11:
			case 12:
			case 13:
				break;
			case 14:
			case 15:
				cnt=POWER(2,n,998244353);
				sort(a+1,a+n+1);
				a[n+1]=2000000007;
				for(int i=1;i<=n;i++){
					for(int ii=i+1;ii<=n;ii++){
						l=upper_bound(a+1,a+n+2,a[i]+a[ii])-a;
						r=upper_bound(a+1,a+n+2,2*a[ii])-a-1;
						cnt-=POWER(2,n-r+l-3,998244353);
						cnt%+998244353;
					}
				}
				printf("%lld\n",cnt);
				break;
			case 16:
			case 17:
				break;
			case 18:
				printf("%lld\n",POWER(2,n,998244353));
				break;
			case 19:
			case 20:
			case 21:
			case 22:
			case 23:
			case 24:
			case 25:
				break;
		}
	}
	return 0;
}
/*
09:54 What a f, why it's 9:54 now?!
*/
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
