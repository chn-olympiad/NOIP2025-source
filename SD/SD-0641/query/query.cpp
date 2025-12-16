#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define inf ((int)1e18)
#define mod
#define maxn 50004
#define int long long
#define ull unsigned long long
int n,q,a[maxn],sum[maxn],ans[maxn];
namespace Sub1e3{
	void solve(int L,int R){
		for(int i=1;i<=n;i++){
			ans[i]=-inf;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				sum[j]+=a[i];
			}
			int res=-inf;
			if(i>=L){
				for(int j=std::max(1ll,i-R+1);j<=i-L+1;j++){
					cmax(res,sum[j]);
					cmax(ans[j],res);
				}
				for(int j=i-L+2;j<=i;j++){
					cmax(ans[j],res); 
				}
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++){
			res^=i*(ull)(ans[i]);
			sum[i]=0;
		}
		printf("%llu\n",res);
	}
}
int b[maxn],que[maxn],fr,bk;
void insert(int x){
	while(fr<=bk&&b[que[bk]]<b[x]) bk--;
	que[++bk]=x;
}
int query(int x){
	while(que[fr]<x) fr++;
	return b[que[fr]];
}
namespace SubA{
	void solve(int L,int R){
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n-L+1;i++){
			b[i]=sum[i+L-1]-sum[i-1];
		}
		fr=1,bk=0;
		for(int i=1;i<=n;i++){
			if(i<=n-L+1) insert(i);
			ans[i]=query(i-L+1);
		}
		ull res=0;
		for(int i=1;i<=n;i++){
			res^=i*(ull)(ans[i]);
		}
		printf("%llu\n",res);
	}
}
namespace SubB{
	void solve(int L,int R){
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			ans[i]=-inf;
		}
		for(int j=L;j<=R;j++){
			for(int i=1;i<=n-j+1;i++){
				b[i]=sum[i+j-1]-sum[i-1];
			}
			fr=1,bk=0;
			for(int i=1;i<=n;i++){
				if(i<=n-j+1) insert(i);
				cmax(ans[i],query(i-j+1));
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++){
			res^=i*(ull)(ans[i]);
		}
		printf("%llu\n",res);
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	while(q--){
		int L,R;
		scanf("%lld%lld",&L,&R);
		if(n<=3000){
			Sub1e3::solve(L,R);
		}else if(L==R){
			SubA::solve(L,R);
		}else{
			SubB::solve(L,R);
		}
	}
	return 0;
}


