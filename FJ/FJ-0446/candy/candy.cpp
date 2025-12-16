#include<bits/stdc++.h>

using namespace std;

const int N = 1e5;
int n;
long long m;


struct node{
	long long odd; //奇数 
	long long even; //偶数 
}a[N+5];

long long dp[N]; //dp[j]表示j元钱可以买到的糖果数 

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d",&n);
	scanf("%lld",&m);
	

	dp[0] = 0; //0元钱买不到糖果 
	
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].odd); //奇数价格
		scanf("%lld",&a[i].even);//偶数价格 	
	} 
	
	if(n==1){ //特殊情况：只有一种糖果
		long long money=m;
		if(money<a[n].odd){ //一个都买不起 
			cout<<0;
		}
		else{
			long long cost = a[n].odd; //记录花费 
			int cnt = 1; //最起码可以买一个 
			for(int i=2;cost<money;i++){
				if(i%2==1){ //当前买的是第奇数个 
					cost += a[n].odd; 
				}
				else{//当前买的是第偶数个 
					cost += a[n].even; 
				}
				if(cost<=money){ //是买的起的 
					cnt++; 
				}
			}
			cout<<cnt;
		}
	}
	
	else if(n==2){ //只有两种糖果的特殊情况 
		long long money1=m;
		int cnt1 = 0;
		if(money1<a[1].odd){ //一个都买不起 
			cnt1 = 0;
		}
		else{
			long long cost1 = a[n].odd; //记录花费 
			cnt1 = 1; //最起码可以买一个 
			for(int i=2;cost1<money1;i++){
				if(i%2==1){ //当前买的是第奇数个 
					cost1 += a[1].odd; 
				}
				else{//当前买的是第偶数个 
					cost1 += a[1].even; 
				}
				if(cost1<=money1){ //是买的起的 
					cnt1++; 
				}
			}
		}
		
		int money2=m;
		int cnt2;
		if(money2<a[2].odd){ //一个都买不起 
			cnt2 = 0;
		}
		else{
			int cost2 = a[2].odd; //记录花费 
			cnt2 = 1; //最起码可以买一个 
			for(int i=2;cost2<money2;i++){
				if(i%2==1){ //当前买的是第奇数个 
					cost2 += a[2].odd; 
				}
				else{//当前买的是第偶数个 
					cost2 += a[2].even; 
				}
				if(cost2<=money2){ //是买的起的 
					cnt2++; 
				}
			}
		}
		
		cout<<max(cnt1,cnt2);
	} 
	
	else{ //只考虑Even==odd的情况 
		memset(dp,0,sizeof(dp));
		//完全背包应为正序！ 
		for(int i=1;i<=n;i++){ //考虑i个糖果 
			for(long long j=a[i].even;j<=m;j++){ //有j元钱 
				dp[j] = max(dp[j],dp[j-a[i].even]+1); //不买直接继承，买就去掉钱数量+1 
			}
		}
		cout<<dp[m];
	} 

	return 0;
} 
