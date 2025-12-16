#include<bits/stdc++.h>
using namespace std;

const int N=100005;
const int M=100000005;
long long n,m,dp[M];
struct dd{
	int x,y,t;
}nn2[N];
bool pai1(dd a,dd b){
	return a.t<b.t;
}
bool pai2(dd a,dd b){
	return a.x>b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;//n为糖果种类，m为钱数 
	for(int i=1;i<=n;i++){//输入糖果的价格  
		cin>>nn2[i].x>>nn2[i].y;
		nn2[i].t=nn2[i].x+nn2[i].y;
	}
	sort(nn2+1,nn2+1+n,pai1);
	for(int i=nn2[1].t;i<=m;i++){
		dp[i]=max(dp[i-1],dp[i-nn2[1].t]+2);
	}
	int k=m+1-nn2[1].t;
	sort(nn2+1,nn2+1+n,pai2);
	for(int i=1;i<=n;i++){
		if(nn2[i].x<=(m-k+1)){
			for(int j=m;j>=k;j--){
				dp[j]=max(dp[j],dp[j-nn2[i].x]+1);
			}
		}
		
	}
	cout<<dp[m];
	return 0;
}
