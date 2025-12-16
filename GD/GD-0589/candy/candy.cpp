#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,pair<int,int>> PIII;
const int N=1e5+10;
int n,a[N][3];
LL m;
LL dp[2][10010];
priority_queue<PIII,vector<PIII>,greater<PIII>> qt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	bool flag=true;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i][0],&a[i][1]);
		if(a[i][0]!=a[i][1]) flag=false;
	}
	if(m<=1e4){
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				for(int k=0;(k/2)*(a[i][0]+a[i][1])+(k%2==0?0:a[i][0])<=j;k++){
					dp[i%2][j]=max(dp[(i-1)%2][j-((k/2)*(a[i][0]+a[i][1])+(k%2==0?0:a[i][0]))]+k,dp[i%2][j]);
				}
			}
		}
		printf("%lld\n",dp[n%2][m]);
	}else if(flag){
		int minn=1e9;
		for(int i=1;i<=n;i++) minn=min(a[i][0],minn);
		printf("%lld\n",(LL)m/minn);
	}else{
		LL sum=0;
		for(int i=1;i<=n;i++) qt.push({a[i][0],{i,0}});
		while(m>=qt.top().first){
			PIII t=qt.top();qt.pop();
			sum++;
			m-=t.first;
			qt.push({a[t.second.first][1-t.second.second],{t.second.first,1-t.second.second}});
		}
		printf("%lld\n",sum);
	}
	return 0;
}
