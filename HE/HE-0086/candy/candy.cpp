/*
1-10用爆搜吧
之后的m<=1e4用DP
最后的拿性质A 

就是用DP 换一种想法
如果让下标为买的糖果的个数 表示的数是钱数
那最多也就只能买1e7个 数组可能会越界
不对 那要是每种方案用的钱数都取最小的 后面就可以拼出来
那好像也不是这个意思 因为一种糖果有两颗 价钱不一定一样
先爆搜 
*/
#include<bits/stdc++.h>
#define LL long long
using namespace std;

LL n,m,ans;
const int N=1e5+5;
LL x[N],y[N];
bool f[N],ff[N]; 
struct node{
	int x,y;
	LL s;
}a[N];

void dfs(LL sum,LL num){
	LL cnt=0;
	for(int i=1;i<=n;i++){
		if(!f[i]){
			//第i种糖果第一块没有被选 
			if(sum>=x[i]){
				num++;
				sum-=x[i];
				f[i]=1;
				dfs(sum,num);
				f[i]=0;
				num--;
				sum+=x[i];
			} 
			else cnt++;
		}
		else{
			//第i块糖果的第一个被选过
			if(sum>=y[i]){
				num++;
				sum-=y[i];
				f[i]=0;
				dfs(sum,num);
				f[i]=1;
				num--;
				sum+=y[i];
			}
			else cnt++;
		}
	}
	if(cnt==n){//没有可以继续选的了 
		ans=max(ans,num);
		return;
	}
}

bool cmp(node x,node y){
	if(x.x!=y.x)return x.x<y.x;
	return x.s>y.s;
}

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i].x=x[i];
		a[i].y=y[i];
		a[i].s=x[i]+y[i];
	}
	if(n<=10){//好的 部分分25pts到手  
		dfs(m,0);
		cout<<ans;
		return 0;
	} 
	bool mk=0;
	for(int i=1;i<=n;i++){
		if(x[i]!=y[i]){
			mk=1;
			break;
		}
	} 
	if(!mk){//A性质 15pts 
		sort(x+1,x+1+n);
		LL num=m/x[1];
		cout<<num;
		return 0; 
	}
	else{
		LL minn=3e9,k;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(minn>x[i]+y[i]){
				minn=x[i]+y[i];
				k=x[i];
			}
		}
		for(int i=1;a[i].x<k;i++){
			ans++;
			m-=a[i].x;
		}
		ans+=m/minn;
		cout<<ans;
	} 
	
	return 0;
} 
