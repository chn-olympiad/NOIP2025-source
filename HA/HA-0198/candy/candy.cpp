#include <bits/stdc++.h>
using namespace std;
int candy[100005][2];
struct cdy
{
	int id;
	int pr;
	bool sec;
	
	bool operator < (const cdy &CDY) const {
		if (CDY.pr == pr) {
			return ((!CDY.sec) ? candy[CDY.id][1] : candy[CDY.id][0]) < ((!sec) ? candy[id][1] : candy[id][0]);
		}
		else return CDY.pr < pr;
	}
};
cdy sumcost[100005];

bool cmp(cdy x,cdy y) {
	return x.pr<y.pr;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	
	int n;
	bool specialA = true;
	long long tot = 0;
	long long m;
	cin>>n>>m;
	priority_queue<cdy> cost;
	for (int i=0;i<n;i++) {
		cin>>candy[i][0]>>candy[i][1];
		cost.push({i, candy[i][0], false});
		sumcost[i] = {i,candy[i][0] + candy[i][1], false};
		if (candy[i][0] != candy[i][1]) specialA = false;
	}
	sort(sumcost, sumcost + n, cmp);
	if (specialA) {
		// Special A
		tot = m / (sumcost[0].pr / 2);
	}
	else {
		while (m>=0) {
			cdy c = cost.top();
			cost.pop();
			if (m-c.pr<0) break;
			if (c.sec && sumcost[0].id != c.id) {
				//Second time bought;
				//If found a less SUMCOST: fallback operation.
				m-=sumcost[0].pr;
				m+=candy[c.id][0];
				cost.push({c.id,candy[c.id][0],false});
				tot += 2;
				continue;
			}
			m-=c.pr;
			if (c.sec) cost.push({c.id, candy[c.id][0], false});
			else cost.push({c.id, candy[c.id][1], true});
			tot++;
		}
	}
	cout<<tot;
	return 0;
}