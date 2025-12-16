#include <iostream>
#include <algorithm>
using namespace std;
const int N=100010;
typedef long long ll;
int n,num[N],cnt,mnp;
ll m,ans=0,mnsum=1e18,mnx=1e18;
struct node{
	ll w[2];
}x[N];
bool cmp1(const node &a,const node &b){
	return (a.w[1]==b.w[1] ? (a.w[0]<b.w[0]) :a.w[1]<b.w[1]);
}
void xyb(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
}
/*
void pts15();

void pts25();

void dfs(ll sum,int k);
*/
int main(){
	xyb();
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i].w[1],&x[i].w[0]);
		num[i]=1;
		if((x[i].w[1]+x[i].w[0]<mnsum)||(x[i].w[1]+x[i].w[0]==mnsum&&x[i].w[1]<mnx)){
			mnsum=x[i].w[1]+x[i].w[0];
			mnx=x[i].w[1];
			mnp=i;
		}
	}
	//printf("%lld %lld %d\n",mnsum,mnx,mnp);
	bool f=true;//mnx<mny?
	if(mnx>x[mnp].w[0])f=false;
	sort(x+1,x+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(x[i].w[1]>(mnsum>>1))break;
		ans+=x[i].w[1];
		num[i]^=1;
		cnt++;
		if(ans>m){
			printf("%d",cnt);
			return 0;
		}
	}
	//printf("ans=%lld cnt=%d\n",ans,cnt);
	cnt+=(m-ans)/mnsum*2;
	//剩余钱:(m-ans)%mnsum
	if(f)cnt+=((m-ans)%mnsum>=mnx);
	else cnt+=((m-ans)%mnsum>=mnsum-mnx);
	printf("%d",cnt);
	return 0;
}
/*
void pts15(){
	ll mn=1e18;
	for(int i=1;i<=n;i++)
		mn=min(mn,x[i][1]);
	printf("%lld",m/mn);
	exit(0);
}


void pts25(){
	dfs(0,0);
	printf("%d",cnt);
	exit(0);
}
void dfs(ll sum,int k){
	if(sum>m){
		cnt=max(cnt,k-1);
		return ;
	}
	for(int i=1;i<=n;i++){
		num[i]^=1;
		dfs(sum+x[i][num[i]^1],k+1);
		num[i]^=1;
	}
}
*/

//dp[i][0/1]:第i号糖果，买奇数个/偶数个，最多能买多少

//先去买第一个比较便宜的

/*
6 100
3 5
4 3
6 3 
2 8
3 7
1 10

1: 3 5
2: 4 4
3: 6 3 
4: 2 8
5: 3 7
6: 1 10

[6]*1   1
[4]*1   2
[5]*1   3
[1]*1   3
[2]*1   4

1 10 
2 8
3 5
3 7
4 3
6 3

10 20
3 5
4 3
6 3 
2 8
3 7
1 10
4 5
3 8
2 5
4 4


[1]: 3 5
[2]: 4 3
[3]: 6 3 
[4]: 2 8
[5]: 3 7
[6]: 1 10
[7]: 4 5
[8]: 3 8
[9]: 2 5

[10]:4 4
 1 + 2 + 2 + 3 + 3 + 3 + 
[6] [4] [9] [1] [5] [8]

3 15
1 7
2 3
3 1
dp:



10 20
3 5
4 3
6 1
2 8
3 7
1 10
4 5
3 8
2 5
4 4

[1]: 1 10
[2]: 2 5
[3]: 2 8
[4]: 3 5
[5]: 3 7
[6]: 3 8
[7]: 4 3
[8]: 4 4
[9]: 4 5
[10]:6 1
*/

/*
#include <iostream>
#include <algorithm>
using namespace std;
const int N=100010;
typedef long long ll;
int n,num[N];
ll m;
struct node{
	ll w[2];
}x[N];
bool cmp(const node &a,const node &b){
	return (a.w[1]+a.w[0]==b.w[1]+b.w[0] ? a.w[1]<b.w[1] : (a.w[1]+a.w[0]<b.w[1]+b.w[0]));
}
ll dp[1010][1010];
int main(){
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i].w[1],&x[i].w[0]);
		num[i]=1;
	}
	sort(x+1,x+1+n,cmp);
	for(int i=1;i<=n;i++)
		cout<<x[i].w[1]<<' '<<x[i].w[0]<<endl;
	for(int i=1;i<=n;i++){
		for(int j=x[i].w[num[i]];j<=m;j++){
			if(max(dp[i-1][j],dp[i][j-1])<dp[i][j-x[i].w[num[i]]]+1){
				dp[i][j]=dp[i][j-x[i].w[num[i]]]+1;
				num[i]^=1;
			}
			else{
				if(dp[i-1][j]>dp[i][j-1]){
					num[i]=num[i-1];
				}
				else dp[i][j]=dp[i][j-1];
				
			}
			//dp[i][j]=max(dp[i-1][j],dp[i][j-x[i][1]]+1);
		}
	}
	for(int i=1;i<=n;i++,puts(""))
		for(int j=1;j<=m;j++)
			printf("%lld ",dp[i][j]);
	printf("%lld",dp[n][m]);
	return 0;
}
//dp[i][j]:考虑前i件物品，总共有j元钱，最大的价值(价值为1，也就等同于数量)

3 15
1 7
2 3
3 1
* 
*/
