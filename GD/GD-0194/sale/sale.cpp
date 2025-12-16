//Clam down
#include<cstring>

#include<algorithm>
#include<iostream>


using i64=long long;//!!!
constexpr int mod=998244353;
constexpr int maxn=5e3+9;

int fastpow(int x,int exp){
	int ret=1;
	for(;exp;exp>>=1){
		if(exp&1) ret=(i64)ret*x%mod;
		x=(i64)x*x%mod;
	}
	return ret;
}

int A[maxn];

int w[maxn];
int dp[maxn];

void slovenew()
{
	int N,M;std::cin>>N>>M;
	
	for(int i=0;i<N;i++)
		std::cin>>A[i];
	
	struct item{
		int a,w,i;
		bool operator<(item rhs)const{
			if(a!=rhs.a) return a>rhs.a;
			if(w!=rhs.w) return w>rhs.w;
			return i<rhs.i;
		}
	}tmp[45];
	
	int ans=fastpow(2,N);
	for(i64 t=0;!(t>>N);t++)
	{
		for(int i=0;i<N;i++){
			if(t&(1<<i)){
				tmp[i]={A[i]<<1,1,i};
			}else{
				tmp[i]={A[i],2,i};
			}
		}
		
		std::sort(tmp,tmp+N);
		
		int R=0;
		for(int i=N-1;~i;i--){
			if(M<=tmp[i].w)
				continue;
			R+=tmp[i].a*tmp[i].w;
			M-=tmp[i].w;
		}
		
		int dp[100]={0};
		for(int i=0;i<N;i++)
			for(int j=99;j>=tmp[i].w;j--)
				dp[j]=std::max(dp[j],dp[j-tmp[i].w]+tmp[i].a*tmp[i].w);
		
		if(std::max(dp[M],dp[M-1])!=R){
			ans--;
		}
	}
	
	std::cout<<ans<<'\n';
}

void slove5()//0pt
{
	int N,M;std::cin>>N>>M;
	
	for(int i=0;i<N;i++)
		std::cin>>A[i];
	
	struct item{
		int a,w,i;
		bool operator<(item rhs)const{
			if(a!=rhs.a) return a>rhs.a;
			if(w!=rhs.w) return w>rhs.w;
			return i<rhs.i;
		}
	}tmp[45];
	
	int ans=fastpow(2,N);
	for(i64 t=0;!(t>>N);t++)
	{
		for(int i=0;i<N;i++){
			if(t&(1<<i)){
				tmp[i]={A[i]<<1,1,i};
			}else{
				tmp[i]={A[i],2,i};
			}
		}
		
		std::sort(tmp,tmp+N);
		
		bool chosedone=false;
		int lastchose[2]={-1,-1},skipid=-1;
		for(int i=N-1;~i;i--){
			if(M<=tmp[i].w){
				if((!~skipid)&&tmp[i].w==2)
					skipid=i;
				continue;
			}
			if(tmp[i].w==1){
				lastchose[1]=lastchose[0];
				lastchose[0]=tmp[i].a>>1;
			}
		}
		
		if((~skipid)&&(~lastchose[0])){
			if(lastchose[1]<0) lastchose[1]=0;
			if(lastchose[0]+lastchose[1]<tmp[skipid].a)
				ans--;
		}
	}
	
	std::cout<<ans<<'\n';
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::ios::sync_with_stdio(false);//Do not open if stdio used
	
	int C,T;std::cin>>C>>T;
	while(T--) slove5();
	
	return 0;
}
