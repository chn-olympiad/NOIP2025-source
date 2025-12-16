#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const long long MOD=998244353;
struct C{
	long long w,xjb,a;
}s[N];
long long two[N],dp[N];
bool cmp1(C xx,C yy){
	return xx.a<yy.a;
}
bool cmp2(C xx,C yy){
	if(xx.xjb!=yy.xjb)return xx.xjb>yy.xjb;
	else return xx.a>yy.a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	long long ans=0;
	scanf("%d%d",&c,&T);
	two[0]=1;
	for(int i=1;i<=5005;i++)two[i]=(two[i-1]*2)%MOD;
	while(T--){
		int n,m;
		bool flag=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&s[i].a);
			if(i>=2){
				if(s[i].a!=s[i-1].a)flag=1;
			}
		}
		if(!flag){
			printf("%lld\n",two[n]);
		}else if(m==2){
			//printf("@");
			ans=(ans+two[n-1])%MOD;
			sort(s+1,s+1+n,cmp1);
			//for(int i=1;i<=n;i++)printf("%d ",a[i]);
			//printf("\n");
			for(int i=n-1,j;i>=1;i--){
				if(s[i].a*2<=s[n].a)break;
				for(j=i-1;j>=1;j--){
					if(s[i].a+s[j].a<s[n].a)break;
				}
				ans=(ans+((two[i-j-1]-1)*(two[j]))%MOD)%MOD;
			}
			for(int i=n-1;i>=1;i--){
				if(s[i].a*2<=s[n].a)ans=(ans+two[i])%MOD;
			}
			printf("%lld\n",ans);
		}else if(m==n-1){
			
		}else if(m==n-2){
			
		}else{
			for(int i=0;i<=(1<<n)-1;i++){
				int ii=i;
				for(int j=1;j<=n;j++){
					if(ii&1)s[i].w=1;
					else s[i].w=2;
					ii/=2;
				}
				for(int j=1;j<=n;j++)s[j].xjb=s[i].a*(3-s[j].w);
				int mm=m;
				long long ans1=0,ans2=0;
				sort(s+1,s+1+n,cmp2);
				for(int j=1;j<=n;j++)if(mm>=s[i].w)ans1+=s[i].a,mm-=s[i].w;
				long long top=0;
				for(int j=1;j<=n;j++){
					for(int k=top;k>=1;k--){
						dp[k+s[i].w]=max(dp[k+s[i].w],dp[k]+s[i].a);
						top=max(top,k+s[i].w);
					}
					dp[1]=s[j].a,top=max(top,1ll);
				}
				for(int j=1;j<=m;j++)ans2=max(ans2,dp[j]);
				if(ans2==ans1)ans++;
			}
			printf("%lld\n",ans);
		}
		for(int i=1;i<=n;i++)s[i].a=s[i].w=s[i].xjb=0;
		for(int i=1;i<=n*2;i++)dp[i]=0;
		ans=0;
	}
	return 0;
}
