#include<bits/stdc++.h>
using namespace std;
namespace cs{
	#define LL long long
	#define fir first
	#define sec second
	typedef pair<int,int> PII;
	const int N=5000;
	const LL Mod=998244353;
	LL C[N+5][N+5],pow2[N+5];
	void InitC(){
		C[0][0]=C[1][0]=C[1][1]=1;
		for(int i=2;i<=N;i++){
			C[i][0]=C[i][i]=1;
			for(int j=1;j<i;j++){
				C[i][j]=C[i-1][j-1]+C[i-1][j];
				if(C[i][j]>=Mod) C[i][j]-=Mod;
			}
		}
	}
	int Case,T,n,m,a[N+5];
	LL ans;
	int main(){
		ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		InitC();
		pow2[0]=1;
		for(int i=1;i<=N;i++){
			pow2[i]=pow2[i-1]<<1;
			if(pow2[i]>=Mod) pow2[i]-=Mod;
		}
		cin>>Case>>T;
		while(T--){
			cin>>n>>m;
			ans=pow2[n];
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1);
//			for(int i=1;i<=n;i++) printf("a[%d]:%d\n",i,a[i]);
			for(int i=n;i>=1;i--){
				for(int j=i-1,pt=0;j>=1&&a[j]>a[i]/2;j--){
					if(a[j]==a[i]) continue;
//					printf("i:%d j:%d n-j-1:%d (m-2)-(n-i):%d\n",i,j,n-j-1,(m-2)-(n-i));
					if((n-j-1)>=(m-2)-(n-i)&&(m-2)-(n-i)>=0){
						while(a[pt+1]<=a[i]/2&&a[j]+a[pt+1]<a[i]) pt++;
//						printf("i:%d j:%d pt:%d %lld\n",i,j,pt,C[n-j-1][(m-2)-(n-i)]*pow2[pt]);
						ans=(ans-C[n-j-1][(m-2)-(n-i)]*pow2[pt])%Mod;
					}
				}
			}
			ans=(ans+Mod)%Mod;
			cout<<ans<<"\n";
		}
		return 0;
	}
}
int main(){
	cs::main();
	return 0;
}
//141min solve T2
