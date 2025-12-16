#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
int n,m;
int a[100005],b[100005];
int last,flag;
int flaga = 1,flagb = 1;
struct node{
	int sum;
	int flag;
	int id;
	int num;
	bool operator <(const node &x)const{
		double perx = (x.sum * 1.0 / (x.flag + 1));
		double per = (sum * 1.0 / (flag + 1));
		return perx < per;
	}
};
priority_queue<node> q;
int ans;
int dp[200005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i] >> b[i];
		if(a[i] != b[i]) flaga = 0;
		if(a[i] < b[i]) flagb = 0;
		q.push({a[i],0,i,0});
		q.push({a[i] + b[i],1,i,2});
	}
	if(flaga){
		for(int i=1;i<=n;i++){
			for(int j=a[i];j<=m;j++){
				dp[j] = max(dp[j],dp[j - a[i]] + 1);
			}
		}
		cout << dp[m];
	}else if(m <= 1000000000){
		//all + flagb 
		while(!q.empty() && m > 0){
			node now = q.top();
			//cout << m << " " << now.sum * 1.0 / (now.flag + 1) << "\n";
			if(m < now.sum){
				q.pop();
				continue;
			}
			m -= now.sum;
			if(!now.flag){
				q.pop();
				ans ++;
				if(!now.num) q.push({b[now.id],0,now.id,1});
				else q.push({a[now.id],0,now.id,1});
			}else{
				ans += 2;
				q.push({now.sum,1,now.id,2});
				//last = now.sum;
				//flag = 1;
			}
		}
		//if(flag) ans += (m / last) * 2;
		cout << ans;
	}else{
		//all + flagb 
		while(!q.empty() && m > 0){
			node now = q.top();
			//cout << m << " " << now.sum * 1.0 / (now.flag + 1) << "\n";
			if(m < now.sum){
				q.pop();
				continue;
			}
			m -= now.sum;
			if(!now.flag){
				q.pop();
				ans ++;
				if(!now.num) q.push({b[now.id],0,now.id,1});
				else q.push({a[now.id],0,now.id,1});
			}else{
				ans += 2;
				q.push({now.sum,1,now.id,2});
				last = now.sum;
				flag = 1;
				break;
			}
		}
		if(flag) ans += (m / last) * 2;
		cout << ans;
	} 
	return 0;
} 
