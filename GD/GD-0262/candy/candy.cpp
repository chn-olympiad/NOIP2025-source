#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n,m,ans = 0,t;
struct candy{
	int v,sum,cnt;
	
	bool operator<(const candy b) const {
		return v < b.v;
	}
};
struct node{
	int x[2],sum;
}a[N];
bool cmp(node x,node y){
	return x.sum < y.sum;
}
bool cmp2(node x,node y){
	return x.x[0] < y.x[0];
}
priority_queue<candy> q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x[0] >> a[i].x[1];
		a[i].sum = a[i].x[0] + a[i].x[1];
	}
	sort(a+1,a+n+1,cmp);
	for(int i = 1;i <= n;i++){
		int sum = (m - t) / a[i].sum * 2;
		if(sum == 0) break;
		q.push({a[i].sum,2,sum/2});
		ans += sum; t += a[i].sum * (sum / 2);
	}
	sort(a+1,a+n+1,cmp2);
	for(int i = 1;i <= n;i++){
		if(a[i].x[0] + t <= m){
			ans++; q.push({a[i].x[0],1,1});
			t += a[i].x[0];
		}
		else{
			candy u = q.top(); 
			if(u.cnt == 1){
				if(a[i].x[0] < u.v && t - u.v + a[i].x[0] <= m){
					q.pop();
					t = t - u.v + a[i].x[0];
					q.push({a[i].x[0],1,1});
				}
			}
			else{
				if(i < n && a[i].x[0] + a[i+1].x[0] < u.v && t - u.v + a[i].x[0] + a[i+1].x[0] <= m){
					u.cnt--;
					t = t - u.v + a[i].x[0] + a[i+1].x[0];
					if(u.cnt == 0) q.pop();
					q.push({a[i].x[0],1,1}); q.push({a[i+1].x[0],1,1});
					i++;
				}
			}
		}
	}
	cout << ans;
	return 0;
} 
