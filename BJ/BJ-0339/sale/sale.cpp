#include <iostream>
#include <algorithm>
#include <cstring>
#include <bitset>
using namespace std;
typedef long long ll;
int C,T;
const int N=5010;
const int MOD=998244353;
int n;
ll m,a[N],dp[N];
struct node{
	double v;
	ll x;
	int id;
}c[N];
bool cmp(const node &a,const node &b){
	return (a.v==b.v ? (a.x==b.x ? a.id<b.id : a.x>b.x) : a.v>b.v);
}
void solution();
void xyb(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
int main(){
	xyb();
	scanf("%d%d",&C,&T);
	while(T--){
		solution();
	}
	return 0;
}
void solution(){
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=0;i<n;i++){
		scanf("%lld",a+i);
	}
	int cnt=0;
	bitset<N>bs;
	for(int i=0;i<(1<<n);i++){
		ll sum=0;
		ll mm=m;
		bs=i;
		for(int j=0;j<n;j++){
			c[j].v=a[j]*1.0/((ll)bs[j]+1);
			c[j].x=a[j];
			c[j].id=j;
		}
		sort(c,c+n,cmp);
		for(int j=0;j<n;j++){
			if(mm>=bs[c[j].id]+1){
				mm-=bs[c[j].id]+1;
				sum+=c[j].x;
			}
			if(m==0)break;
		}
		//printf("i=%d sum=%d\n",i,sum);
		
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=bs[i-1]+1;j--){
				dp[j]=max(dp[j],dp[j-(bs[i-1]+1)]+a[i-1]);
			}
			//printf("!:");
			//for(int j=1;j<=m;j++)
			//	printf("%d ",dp[j]);
			//puts("");
		}
		
		if(dp[m]==sum){
			cnt++;
		}
	}
	printf("%d\n",cnt);
	return ;
}
/*
0 1
3 2
1 3 5
*/
