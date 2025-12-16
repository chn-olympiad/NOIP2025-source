#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[5000],b[5000],w[5000];
long long dp_work1[11][20];
long long saleans;
long long Modpow(long long x,long long y){
	if(y==1)return x%998244353;
	if(y==0)return 1;
	long long res=Modpow(x,y/2);
	if(y%2==0)return res*res%998244353;
	else return (res*res%998244353)*x%998244353;
}
void DP_work1(long long u,long long v){
	if(u==n)return;
	if(v>=b[u]){
		dp_work1[u+1][v-b[u]]=max(dp_work1[u+1][v-b[u]],dp_work1[u][v]+a[u]);
		DP_work1(u+1,v-b[u]);
	}
	dp_work1[u+1][v]=max(dp_work1[u+1][v],dp_work1[u][v]);
	DP_work1(u+1,v);
	return;
}
void work1(){
	cin>>n>>m; 
	long long i,j;
	for(i=0;i<n;i++){
		scanf("%lld",&a[i]);
	}
	long long fa=0;
	long long ed=pow(2,n);
	long long realans;
	long long Rans=0;
	long long tmpa[n],tmpb[n],tmpw[n];
	for(fa=0;fa<ed;fa++){
		realans=0;
		Rans=0;
		memset(dp_work1,0,sizeof(dp_work1));
		for(i=0;i<n;i++){
			b[i]=(fa>>i)%2+1;
			w[i]=(a[i]*2)/b[i];
		}
		
/*		printf(">>%lld: ",fa);
		for(i=0;i<n;i++){
			printf("%lld ",b[i]);
		}
		printf("\n");
*/		
		DP_work1(0,m);
		for(i=0;i<20;i++){
			realans=max(realans,dp_work1[n][i]);
		}
		bool f;
		for(i=0;i<n;i++){
			tmpa[i]=a[i];
			tmpb[i]=b[i];
			tmpw[i]=w[i];
		}
		for(i=0;i<n;i++){
			f=1;
			for(j=0;j<n-1;j++){
				if(tmpw[j]<tmpw[j+1]||(tmpw[j]==tmpw[j+1]&&tmpa[j]<tmpa[j+1])){
					swap(tmpw[j],tmpw[j+1]);
					swap(tmpa[j],tmpa[j+1]);
					swap(tmpb[j],tmpb[j+1]);
					f=0;
				}
			}
			if(f)break;
		}
		
		
		long long fm=m;
		for(i=0;i<n;i++){
			if(fm>=tmpb[i]){
				fm-=tmpb[i];
				Rans+=tmpa[i];
			}
		}
//		printf("  %lld %lld\n",realans,Rans);
		if(Rans==realans)saleans++;
		if(saleans>=998244353)saleans-=998244353;
	}
	printf("%lld\n",saleans);
	return;
}

void work2(){
	cin>>n>>m; 
	long long i,j;
	for(i=0;i<n;i++){
		scanf("%lld",&a[i]);
	}
	
	long long tmpa[n];
	
		for(i=0;i<n;i++){
			tmpa[i]=a[i];
		}
	sort(tmpa,tmpa+n);
		
		
	for(i=0;i<n-2;i++){
		for(j=i+1;j<n-1;j++){
			if(tmpa[i]+tmpa[j]>tmpa[n-1]){
				if(tmpa[j]*2>tmpa[n-1]){
					saleans=(saleans+Modpow(2,i))%998244353;
				}
			}
			
			if(tmpa[i]+tmpa[j]<tmpa[n-1]){
				if(tmpa[j]*2<=tmpa[n-1]){
					saleans=(saleans+Modpow(2,i))%998244353;
				}
			}
			
			if(tmpa[i]+tmpa[j]==tmpa[n-1]){
				saleans=(saleans+Modpow(2,i))%998244353;
			}
			
		}
	}
	for(i=0;i<n-1;i++){
		if(tmpa[i]*2<=tmpa[n-1]){
			saleans++;
			if(saleans>=998244353)saleans-=998244353;
		}
	}
			saleans++;
			if(saleans>=998244353)saleans-=998244353;
	saleans=(saleans+Modpow(2,n-1))%998244353;
	
	
	printf("%lld\n",saleans);
	return;
}
void work3(){
	cin>>n>>m; 
	long long i;
	for(i=0;i<n;i++){
		scanf("%lld",&a[i]);
	}
	printf("%lld\n",Modpow(2,n));
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		saleans=0;
		if(c==1||c==2||c==3||c==4||c==5)work1();
		if(c==7||c==8||c==9||c==14||c==15)work2();
		if(c==16||c==18)work3();
	}
	return 0;
}
