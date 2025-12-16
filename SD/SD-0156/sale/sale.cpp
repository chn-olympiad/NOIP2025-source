/*

注意空间、时间限制！
注意 long long！
注意调试信息！别忘删除
注意子文件夹和文件读写 freopen !

初始化为 0！！！ 

*/ 

#include<iostream>
#include<cstdio>
#include<algorithm>
#define mod 998244353
//#define bug printf("Ops\n");

using namespace std;

const int N=50;

int c,T;
int n,m;
long long a[N]; 
long long dp[N][100];

struct Node{
	long long sm;
	int w;
	double xjb;
	bool operator<(const Node&tmp)const{
		if(xjb==tmp.xjb) return sm>tmp.sm;
		return xjb>tmp.xjb;
	}
}b[N]; 

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	
	scanf("%d%d",&c,&T);
	
	while(T--){
		scanf("%d%d",&n,&m);
		
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		
		long long ans=0;
		
		for(int s=0;s<(1<<n);++s){
			for(int j=1;j<=n;++j){
				b[j].sm=a[j];
				b[j].xjb=a[j];
				b[j].w=1;
				if((s>>j-1)&1){
					b[j].xjb=a[j]*1.000/2;
					b[j].w=2;
				}
			}
			sort(b+1,b+n+1);
			long long sum=0;
			int m2=m;
			
			for(int i=1;i<=n;++i){
				if(m2>=b[i].w){
					m2-=b[i].w;
					sum+=b[i].sm;
				}
			}
			
			for(int i=0;i<=n;++i){
				for(int j=0;j<=m;++j){
					dp[i][j]=0;
				}
			} 
			
			for(int i=1;i<=n;++i){
				for(int j=0;j<=m;++j){
					if(j-b[i].w>=0) dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i].w]+b[i].sm);
					else dp[i][j]=dp[i-1][j];
				}
			}
			
//			cout<<sum<<" "<<dp[n][m]<<endl;
			if(sum==dp[n][m]){
				++ans;
			}
		}
		
		printf("%lld\n",ans);
		
	}
	
	return 0;
} 
/*

0 1
3 2
1 3 5

AFO.

Love you forever.

*/
