#include<bits/stdc++.h>
#define int long long
#define P pair<int,int>
#define mp make_pair
using namespace std;
const int maxn=5050,mod=998244353;
int c,t,n,m,a[maxn],ans,res,f[maxn],sum;
P b[maxn];
int power(int x,int y){
	int sum=1;
	while(y){
		if(y&1)sum=(sum*x)%mod;
		y>>=1,x=(x*x)%mod;
	}return sum;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m),sum=0;
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+1+n);
		for(int op=0;op<1<<n;op++){
			for(int i=0;i<=m;i++)f[i]=0;
			for(int i=1,v,w;i<=n;i++){
				v=a[i],w=((op>>i-1)&1)+1;
				for(int j=m-w;~j;j--)
					f[j+w]=max(f[j+w],f[j]+v);
			}for(int i=1;i<=n;i++)
				b[i].first=a[i],b[i].second=((op>>i-1)&1)+1;
			sort(b+1,b+1+n,[](P q1,P q2){return q1.first*q2.second!=q2.first*q1.second?q1.first*q2.second>q2.first*q1.second:q1.first>q2.first;});
			ans=0,res=m;
			for(int i=1;i<=n;i++)
				if(res>=b[i].second)res-=b[i].second,ans+=b[i].first;
			if(ans!=f[m]){sum++;
//				for(int i=1;i<=n;i++)
//					printf("%lld ",((op>>i-1)&1)+1);
//				printf("\n");
			}
		}printf("%lld\n",(power(2,n)-sum+mod)%mod);
	}
	return 0;
}