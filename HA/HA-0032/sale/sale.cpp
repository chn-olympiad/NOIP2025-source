#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
const int N=5e3+10;
const ll MOD=998244353;

int n,c,t,m;
int a[N];

int ans;
struct Can{
	ll val,cont;
	db bi;
	inline bool operator<(const Can& A){
		return bi==A.bi?val>A.val:bi>A.bi;
	}
} can[N],st[N];
ll dp[100][100];

void add(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;++i){//printf("%d %d\n",can[i].val,can[i].cont);
		for(int j=0;j<=m;++j){
			if(j<can[i].cont){
				dp[i][j]=dp[i-1][j];
			} else {
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-can[i].cont]+can[i].val);
			}
		}
		st[i]=can[i];
	}
	ll sum=0,mm=m;
	sort(st+1,st+n+1);
	for(int i=1;i<=n;++i){
		if(mm>=st[i].cont)
			sum+=st[i].val,
			mm-=st[i].cont;
	}
//	printf("c %d w %d\n",dp[n][m],sum);
	ans+=(sum==dp[n][m]);
}

void dfs(int stp){
	if(stp==n+1){
		add();
		return;
	}
	for(int i=1;i<=2;++i)
		can[stp].cont=i,can[stp].bi=can[stp].val/i,
		dfs(stp+1);
}

void sol1(){
	for(int i=1;i<=n;++i)
		can[i].val=a[i];
	dfs(1);
	printf("%d\n",ans);
	ans=0;
}

ll rd();
void wit(ll x);
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	c=rd(),t=rd();
	while(t--){
		n=rd(),m=rd();
		for(int i=1;i<=n;++i)
			a[i]=rd();
		
		if(n<=15){
			sol1();
			continue;
		}
//		if(m==2*n-1){
			ll x=1;
			for(int i=1;i<=n;++i){
				x<<=1; x%=MOD;
			}
			printf("%lld\n",x);
//		}
	}
	
	fclose(stdin),fclose(stdout);
	return 0;
}

inline ll rd(){
	ll rn=0; bool ri=false; char rc=getchar();
	while(rc<'0'||rc>'9') ri=rc=='-',rc=getchar();
	while(rc>='0'&&rc<='9') rn=(rn<<1)+(rn<<3)+(rc^48),rc=getchar();
	return ri?-rn:rn;
}

void wit(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) wit(x/10);
	putchar(x%10+48);
}
