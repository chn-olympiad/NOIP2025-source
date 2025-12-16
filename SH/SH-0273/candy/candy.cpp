#include<cstdio>
#include<algorithm>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
using namespace std;
int full=inf,oi[1000010];
int N,M;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&N,&M);
	oi[0]=0;
	for(int i=1;i<=N;i++){
		int x,y;
		scanf("%lld%lld",&x,&y);
		full=min(full,x+y),oi[i]=x;
	}
	sort(oi+1,oi+N+1);
	for(int i=2;i<=N;i++){
		oi[i]+=oi[i-1];
	}
	int ans=0; 
	for(int i=0;i<=N;i++){
		if((M-oi[i])/full*2+i>ans){
			ans=(M-oi[i])/full*2+i;
		}
	}
	printf("%lld",ans);
	return 0;
}
			
	
