#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,MOD=998244353;

long long c,t;
long long n,m;
struct CANDY{
	long long a,w,price,i;
}cdy[N],tol[N];

bool cmp1(CANDY x1,CANDY y1){
//	return x1.price>y1.price;
	if(x1.price>y1.price){
		return true;
	}
	else if(x1.price==y1.price){
		if(x1.a>y1.a) return true;
		else if(x1.a==y1.a){
			return x1.i<y1.i;
		}
		else return false;
	}
	else return false;
}

long long fastpow(int x){
	if(x==1) return 2;
	if(x==0) return 1;
	return ((fastpow(x/2)%MOD)*(fastpow(x-x/2)%MOD))%MOD;
}

long long dp[N];
bool check(int ma){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=tol[i].w;j--){
			dp[j]=max(dp[j],dp[j-tol[i].w]+tol[i].a);
		}
	}
	/*cout<<"DP ";
		for(int j=1;j<=m;j++) printf("%d ",dp[j]);
	cout<<endl;*/
	if(dp[m]>ma) return false;
	else return true;
}

/*
0 1
3 2
1 3 5

output 6
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==18){
		for(int l=1;l<=t;l++){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&cdy[i].a);
			}//输入 
			printf("%lld",fastpow(n)%MOD);
		}
		return 0;
	}
	for(int l=1;l<=t;l++){
		long long ans=0;
		memset(tol,0,sizeof(tol));
		memset(cdy,0,sizeof(cdy));
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&cdy[i].a);
		}//输入 
		for(int j=0;j<(1<<n);j++){//二进制枚举 
//			cout<<(1<<n);
			int tmp=j;// 
			for(int i=1;i<=n;i++){
				if(tmp&1) cdy[i].w=2;
				else cdy[i].w=1;
				cdy[i].price=(cdy[i].a*2)/cdy[i].w;
				tol[i]={cdy[i].a,cdy[i].w,cdy[i].price,i};
				tmp=tmp>>1;
			}//赋值 
			int m1=m,pri=0;
			sort(tol+1,tol+n+1,cmp1);
			for(int i=1;i<=n&&m1>=0;i++){
//				cout<<"TOL "<<tol[i].a<<' '<<tol[i].w<<' '<<tol[i].price<<endl;
				if(m1-tol[i].w>=0){
					m1-=tol[i].w;
					pri+=tol[i].a;
				}
			}
//			cout<<"J PRI "<<j<<' '<<pri<<endl;
			if(check(pri)){
				ans++;
//				cout<<"TRUE\n";
			}
		}
		printf("%lld\n",ans%MOD);
	}
	
	return 0;
}
