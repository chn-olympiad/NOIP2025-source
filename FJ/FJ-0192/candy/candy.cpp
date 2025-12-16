#include <bits/stdc++.h>
#define int long long
#define MAXN 200011
using namespace std;
int n,m,x[MAXN],y[MAXN],ans;
bool cnt[MAXN];
struct node{
	int cost,num,id;
	bool st;
	friend bool operator < (const node &a, const node &b) {
		if (a.cost*b.num==b.cost*a.num) return a.num<b.num;
		return a.cost*b.num>b.cost*a.num;
	}
};
int minn=LLONG_MAX;
vector<int>a1;
priority_queue<node>q;
bool cmp(int a, int b){
	return a>b;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		q.push({x[i],1,i,0});
		q.push({x[i]+y[i],2,i,0});
		minn=min(minn,x[i]+y[i]);
	}
	while(q.size()&&m>=0) {
		node tmp=q.top();
		q.pop();
		if(m>=tmp.cost) {
			m-=tmp.cost;
			ans+=tmp.num;
			if (tmp.num==1) a1.push_back(tmp.cost);
			if (tmp.num==1) {
				tmp.st=!tmp.st;
				if (tmp.st) q.push({y[tmp.id],1,tmp.id,1});
				else q.push({x[tmp.id],1,tmp.id,0});
			}
			else if (tmp.num==2)q.push(tmp);
		}
		else {
			if (tmp.num==2) continue;
			break;
		}
	}
	sort(a1.begin(),a1.end(),cmp);
	for(auto now:a1) {
		if(now+m>=minn) {
			m=m+now-minn;
			ans++;
		}
	}
	cout << ans;
	return 0;
} 
