#include<bits/stdc++.h>
using namespace std;
int n,x[100009],mn1 = 2000000009,mn2 = 2000000009,y[100009];
priority_queue<int,vector<int>,greater<int>>q;
long long m; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i = 1; i <= n; i ++){
		scanf("%d %d",&x[i],&y[i]);
		mn1 = min(mn1,x[i] + y[i]);
		mn2 = min(mn2,x[i]); 
		q.push(x[i]);
	}
	long long ans = (m / mn1) << 1,cnt = 0;
	while(!q.empty()){
		int d = q.top();
		if(m < d)
			break;
		else{
			cnt ++,m -= d;
			ans = max(ans,cnt + ((m / mn1) << 1));
		}
		q.pop();
	}
	printf("%lld\n",ans);
	return 0;
}
