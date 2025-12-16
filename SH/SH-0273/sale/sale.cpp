#include<cstdio>
#include<cstring>
#include<algorithm>
#define int long long
#define mod 998244353ll
#define C(i,j) ((i<j)?0:(fact[(i)])*(antifact[(j)])%mod*(antifact[(i)-(j)])%mod)
using namespace std;
//多测不换行，亲人两行泪
int CC,T;
int N,M;
int A[100010];
int anti[100010],fact[100010],antifact[100010];
int num[100010],snum[100010],B[100010],tra[100010];
int fastpow(int a,int x){
	if(x==0)return 1;
	int tmp=fastpow(a,x>>1);
	return tmp*tmp%mod*((x&1)?a:1)%mod;
}int axax=0;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	fact[0]=antifact[0]=1;
	for(int i=1;i<=5010;i++){
		fact[i]=fact[i-1]*i%mod;
		antifact[i]=fastpow(fact[i]%mod,mod-2);
	}
	
	scanf("%lld%lld",&CC,&T);
	while(T--){
		scanf("%lld%lld",&N,&M);
		memset(A,0x00,sizeof(long long)*N+5);
		memset(B,0x00,sizeof(long long)*N+5);
		memset(num,0x00,sizeof(long long)*N+5);
		for(int i=1;i<=N;i++){
			scanf("%lld",&(A[i]));
		}
		sort(A+1,A+N+1);
		int cnt=0,old=-1;
		for(int i=1;i<=N;i++){
			if(A[i]!=old){
				cnt++;
				
				old=A[i];
			
			}tra[i]=cnt;
			num[cnt]++;
		}
		int oldtra=-1;
		int ans=0;
		for(int i=N;i>0;i--){
			int tmp=i-1;
			while(A[tmp]==A[i])tmp--;
			
			if((A[tmp]<<1)<A[i]||tmp==0)continue;
			int ptr=(lower_bound(A,A+N+1,A[i]-A[tmp])-A);
			//int ptr=0;
			while(A[ptr]+A[tmp]>=A[i]||ptr)ptr--;
			for(int j=i-1;(A[j]<<1)>A[i];j--){
				while(A[j]==A[i])j--;
				if((A[j]<<1)<A[i]||j==0)break;
				ptr=min(ptr,j-1);
				while(A[ptr]+A[j]<A[i]){
					ptr++;
					//axax++;
				}
				ptr--;
				ptr=min(ptr,j-1);
				if(M-2-(N-i)<0)continue;
				int justdoit1=C(N-j-1,M-2-(N-i));
				int justdoit2=fastpow(2,ptr);
				if(!justdoit1){
					continue;
				}
				ans+=justdoit1*justdoit2%mod;
				ans%=mod;
				//axax++;
			}
		}
		printf("%lld\n",(fastpow(2,N)-ans+mod)%mod);
		axax=0;
	}
	return 0;
}
