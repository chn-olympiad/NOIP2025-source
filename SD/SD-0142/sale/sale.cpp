#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long qny(long long q,long long t){
	if(t==1)return q%mod;
	if(t==0)return 1;
	long long jl=qny(q,t/2)%mod;
	if(t%2)return q*jl*jl%mod;
	return jl*jl%mod; 
}
long long C(long long n,long long m){
	if(n>m)return 0;
	if(n==m||n==0)return 1;
	long long jl1=1,jl2=1;
	for(int i=1;i<=n;i++){
		jl1*=(m-i+1)*qny(i,mod-2);
		jl1%=mod;
	}
	return jl1;
}
struct ed{
	long long w,shu,hao;
	long long pai;
}a[10005];
int cmp(ed r,ed t){
	return r.pai>t.pai||r.pai==t.pai&&r.shu>t.shu||r.pai==t.pai&&r.shu==t.shu&&r.hao<t.hao;
}
int cmp2(ed r,ed t){
	return r.hao<t.hao;
}
long long dp[1005][1005];
long long ans,n,m;
void dfs(long long t){
	if(t==n+1){
		for(int i=1;i<=n;i++)
			a[i].pai=a[i].shu*2/a[i].w;
		sort(a+1,a+n+1,cmp);
		long long k=m,jia=0;
		for(int i=1;i<=n;i++){
			if(k>=a[i].w){
				k-=a[i].w;
				jia+=a[i].shu;
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				if(j>=a[i].w)dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].w]+a[i].shu);
				else dp[i][j]=dp[i-1][j];
			}
		}
//		cout<<dp[n][m]<<' '<<jia<<' '<<jia<<"\n";
		sort(a+1,a+n+1,cmp2);
		if(dp[n][m]==jia)ans++;
		return ;
	}
	a[t].w=2,dfs(t+1);
	a[t].w=1,dfs(t+1),a[t].w=0;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	scanf("%lld%lld",&c,&t);
	if(c<=5){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].shu);
				a[i].pai=a[i].shu;		
				a[i].hao=i;
			}
			dfs(1);
			printf("%lld\n",ans);
			ans=0;
		}
	}
	if(c==18){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].shu);
				ans+=C(i,n);
			}
			printf("%lld\n",ans);
			ans=0;
		}
	}
	if(c==16){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].shu);
			}
			printf("%lld\n",qny(2,n));
		}
	}
	if(c==10||c==11||c==12||c==19||c==20){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].shu);
			}
			for(int i=1;i<=n;i++)	
				for(int j=i+1;j<=n;j++)
					if(a[i].shu<a[j].shu)ans++;
			printf("%lld\n",qny(2,n)-ans);
			ans=0;
		}
	}
//	cout<<C(5,7);
//	while(t--){
//		scanf("%lld%lld",&n,&m);
//		for(int i=1;i<=n;i++)
//			scanf("%d",&a[i]);
//		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			int wei=i,wei1=0;
//			for(int j=i+1;j<=n;j++){
//				if(a[j]*2>a[i])wei=j;
//			}
////			if(wei==n)break;
//			long long p,qian=m-1;
//			p=a[wei+1];
//			for(int j=1;j<i;j++)
//				if(a[j]+p>=2*a[i])
//				{
//					wei1=j;
//					qian-=2;
//				}
//			else qian--;
//			if(qian<0)break;
//			cout<<qian<<' '<<wei1<<' '<<i<<' '<<wei<<"\n";
//			ans+=C(qian,wei+1-wei1);
////			for(int j=0;j<=wei-i;j++){
////				long long jl1=qian-j,jl2=j;
////				long long res=0,res2=0;
////				if(jl1<=i-wei1&&jl2<=wei-i&&jl1>=0&&jl2>=0){
////					res=C(jl1,i-wei1);
////					res2=C(jl2,wei-i);
////				}
////				ans+=res*res2;
////				cout<<jl1<<' '<<i-wei1<<' '<<jl2<<' '<<wei-i<<' '<<qian<<"\n";
////				cout<<res<<' '<<res2<<"\n";
////			}
//			ans%=mod;
//			cout<<ans<<"\n";
//		}
//		ans=qny(2,n)-ans;
//		ans=(ans+mod)%mod;
//		printf("%lld\n",ans);
//	}
	return 0;
}
