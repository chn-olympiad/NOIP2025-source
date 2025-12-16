#include<bits/stdc++.h>
using namespace std;
struct st{
	long long x;
	long long y;
	long long mid;
	bool b;
}c[100005];
int n,m;
priority_queue<pair<long long,long long>,vector<pair<long long,long long>>,greater<pair<long long,long long>>> pq;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		long long x,y;
		c[i].b = 0;
		cin>>x>>y;
		c[i].x = x;
		c[i].y = y;
		c[i].mid = x+y;
		pq.push({c[i].mid,i});
		pq.push({x*2,i});
		}
	int ans = 0;
	while(true){
		pair<long long,long long> top = pq.top();
		pq.pop();
		int v = top.first; 
		int k = top.second;
		double v2 = v/2;
		double m2 = m;
		if(m2 - v2 >0){
			if(v == c[k].x+c[k].y&&m-v>=0){
				ans = ans + 2;
				m = m - v;
				pq.push({v,k});
				continue;
			}
			if(c[k].b){
				c[k].b = 0;
				m = m-v/2;
				pq.push({c[k].x*2,k});
				ans++;
			}else{
				c[k].b = 1;
				m = m-v/2;
				pq.push({c[k].y*2,k});
				ans++;
			}
		}else break;
	}
	printf("%d",ans);
	return 0;
}
