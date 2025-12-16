#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[5005];
double b[5005];
const int quyu=998244353;
long long ans=0;
int price[5005];
long long get1=0;
long long get2=0;
int tt[5005];
long long dp[5005];


void init(){
	n=0;
	m=0;
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
	memset(price,0,sizeof(price));
	ans=0;
	get1=0;
	get2=0;
}

bool func(int A,int B){
	if (a[A]*1.0/price[A]>a[B]*1.0/price[B]){
		return true;
	}else if(a[A]*1.0/price[A]==a[B]*1.0/price[B] && price[A]>price[B]){
		return true;
	}
	return false;
}

long long quick_pow(int a,int b){
	if (b==0){
		return 1;
	}
	if (b%2==1){
		return (quick_pow(a,b-1)*a)%quyu;
	}
	long long k=quick_pow(a,b/2)%quyu;
	return (k*k)%quyu;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	for (;t>0;t--){
		init();
		scanf("%d %d",&n,&m);
		for (int i=1;i<=n;i++){
			scanf("%d",&(a[i]));
		}
		if (c<=6){//1-5Ã¶¾Ù 
			for (int i=0;i<pow(2,n);i++){
				memset(dp,0,sizeof(dp));
				get1=0;
				get2=0;
				for (int j=1;j<=n;j++){
					price[j]=(i>>j-1)%2+1;
				}
				
				for (int j=1;j<=n;j++){
					tt[j]=j;
				}
				sort(tt+1,tt+n+1,func);
				int money=m;
				for (int j=1;j<=n;j++){
					if (money>=price[tt[j]]){
						money-=price[tt[j]];
						get1+=a[tt[j]];
					}
				}
				//printf("%d\n",get1);
				for (int ii=1;ii<=n;ii++){
					for (int j=m;j>=price[ii];j--){
						dp[j]=max(dp[j],dp[j-price[ii]]+a[ii]);
					}
					/*
					if (i==0){
						for (int j=0;j<=m;j++){
							printf("%lld ",dp[j]);
						}
					}
					printf("\n");*/
					
				}
				
				get2=dp[m];
				if (get1>=get2){
					ans++;
				}
				//printf("%lld %lld \n",get1,get2);
			}
			printf("%lld \n",ans);
			
		}else if (c==17){
			sort(a+1,a+n+1);
			if (a[1]<a[2] && a[1]*2>a[2]){
				printf("%lld \n",(quick_pow(2,n)-1+quyu)%quyu);
			}else{
				printf("%lld \n",quick_pow(2,n));
			}
		}
		else if (c==18 || c==16){//A
			printf("%lld \n",quick_pow(2,n));
		}
		else if ((10<=c&&c<=12) || (19<=c&&c<=20)){//B
			
		}
		else if ((7<=c&&c<=9) || (14<=c&&c<=15)){//m=2
			
		}
	}

	
	
	fclose(stdin);
	fclose(stdout);
}
