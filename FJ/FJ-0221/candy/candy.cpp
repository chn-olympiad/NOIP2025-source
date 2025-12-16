#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 100010
#define pll pair<long long, long long>
int n;
ll m, mx, my, minx=1e18, miny=1e18, mini, cnt = 0;
pll temp;
priority_queue<pll, vector<pll>, greater<pll> > q;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>mx>>my;
		q.push({mx, i});
		if(mx+my<minx+miny || (mx+my == minx+miny && mx > minx)){
			minx = mx;
			miny = my;
			mini = i;
		}
	}
	if(minx < miny) {
		q.push({mx, 0});
		swap(minx, miny);
	}
	while(!q.empty()){
		temp = q.top();
		if(temp.second == mini){
			q.pop();
			continue;
		}
		if(temp.first > m) {
			cout<<cnt;
			return 0;
		}
		if(temp.first*2 >= minx+miny) break;
		cnt++;
		m-=temp.first;
		q.pop();
	}
	cnt += m/(minx+miny)*2;
	m = m%(minx+miny);
	while(!q.empty()){
		temp = q.top();q.pop();
		if(temp.second == mini) continue;
		if(temp.first > m) break;
		cnt++;
		m-=temp.first;
	}
	cout<<cnt+(m>miny);
//	cout<<1;
	return 0;
} 
