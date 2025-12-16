#include<bits/stdc++.h>
#define fre(ss,i,j,k) for(int ss=i;ss<=j;ss+=k)
#define rep(ss,i,j,k) for(int ss=i;ss>=j;ss-=k) 
using namespace std;
const int N=1e5;
int n;
long long m,ans,minsum=LONG_LONG_MAX,sum,yu[N+5];
struct node{long long x,y;}in[N+5];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	if(n==0){printf("0");return 0;}
	fre(i,1,n,1)scanf("%lld%lld",&in[i].x,&in[i].y),minsum=min(minsum,in[i].x+in[i].y),yu[i]=in[i].x;
	sort(yu+1,yu+n+1);
	ans=(m/minsum)*2;
	fre(i,1,n,1){
		sum+=yu[i];
		if(sum>m)break;
		ans=max(ans,i+((m-sum)/minsum)*2);
	}
	printf("%lld",ans);
	return 0;
}