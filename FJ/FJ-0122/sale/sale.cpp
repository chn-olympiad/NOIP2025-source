#include<iostream>
#include<algorithm>
const int N=5010,mod=998244353;
int C,T,n,m,ans,a[N],w[N];
bool cmp(int x,int y){
	int X=a[x],Y=a[y];
	if(w[x]==1){
		X<<=1;
	}
	if(w[y]==1){
		Y<<=1;
	}
	if(X==Y){
		return a[x]>a[y];
	}
	return X>Y;
}
void dfs(int now,int w[]){
	if(now==n){
		int sum=m;
		std::sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(sum!=2){
				sum-=w[i];
				continue;
			}
			if(w[i]==2){
				ans++;
				return;
			}
			for(int j=i+1;j<=n;j++){
				if(w[j]==2&&a[j]>a[i]){
					return;
				}
			}
		}
		ans++;
		return;
	}
	w[now+1]=1;
	dfs(now+1,w);
	w[now+1]=2;
	dfs(now+1,w);
}
int qpow(long long a,int b){
	long long ans=1;
	while(b){
		if(b&1){
			ans=(ans*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return ans%mod;
}
int c(int a,int b){
	int ans=a;
	for(int i=2;i<=b;i++){
		ans=(ans*(a-i+1)/i);
	}
	return ans;
}
void m2(){
	std::sort(a+1,a+n+1);
	int cnt=0;
	for(int i=n;i;i--){
		if((a[i]<<1)<=a[n]){
			cnt=i;
			break;
		}
	}
	std::cout<<(((qpow(2,n)+qpow(2,cnt))%mod-qpow(2,n-1))%mod+mod)%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cin>>C>>T;
	if(C==18){
		while(T--){
			std::cin>>n>>m;
			for(int i=1;i<=n;i++){
				std::cin>>a[i];
			}
			std::cout<<qpow(2,n)<<"\n";
		}
		return 0;
	}
	if(C==1||C==2||C==3||C==4||C==5){
		while(T--){
			std::cin>>n>>m;
			for(int i=1;i<=n;i++){
				std::cin>>a[i];
			}
			ans=0;
			dfs(0,w);
			std::cout<<ans<<"\n";
		}
		return 0;
	}
	if(C==10||C==11||C==12||C==19||C==20){//5 9
		while(T--){
			std::cin>>n>>m;
			for(int i=1;i<=n;i++){
				std::cin>>a[i];
			}
			if(m-1>=n){
				ans=0;
			}
			else{
				ans=c(n,m-1)-1;
			}
			std::cout<<((qpow(2,n)-ans)%mod+mod)%mod<<"\n";
		}
		return 0;
	}
	if(C==7||C==8||C==9||C==14||C==15){//4 7
		while(T--){
			std::cin>>n>>m;
			for(int i=1;i<=n;i++){
				std::cin>>a[i];
			}
			m2();
		}
	}
	return 0;
}
