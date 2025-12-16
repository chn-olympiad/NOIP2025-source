#include<bits/stdc++.h>

using namespace std;
int n, m, ans;

struct node {
	long long a, b, c, vis, com;
	long long now;
} candy[200005];
priority_queue<int>ss;

bool cmp1(node x, node y) {
	return x.com<y.com ;
}


int main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%d%d", &candy[i].a , &candy[i].b );
		candy[i].c = (candy[i].a + candy[i].b);
		candy[i].vis = 1;
		candy[i].now = candy[i].a;
		candy[i].com = candy[i].now * 2;
		candy[i + n].c = (candy[i].a + candy[i].b);
		candy[i + n].vis = -1;
		candy[i + n].now = 20000000000;
		candy[i + n].com =  candy[i].c;
	}
	
	int money = m;
	bool nsort = true;
	while(money >= 1) {
		
		if(nsort) {
			nsort= false;
			sort(candy + 1, candy + 2*n + 1, cmp1);
		}
		
//	    cout << candy[1].now ;
		if(candy[1].vis == -1) {
//			cout << candy[1].now << " ";
			if(candy[1].com <= money) {
				ans += 2;
				money -= candy[1].c;
				
			} else {
				int cnt = 2;
				while(candy[cnt].vis ==-1 ) cnt++;
				if(candy[cnt].now > money) break;
				ans++;
				if(candy[1].vis == 1) {
					candy[1].vis = 2;
					candy[1].com = candy[1].b *2;
					money -= candy[1].now;
					candy[1].now = candy[1].b;
					nsort= true;
				} else {
					candy[1].vis = 1;
					candy[1].com = candy[1].a *2;
					money -= candy[1].now;
					candy[1].now = candy[1].a;
					nsort= true;
				}
			}
		} else {
			if(candy[1].now > money) break;
			ans++;
			if(candy[1].vis == 1) {
				candy[1].vis = 2;
				candy[1].com = candy[1].b *2;
				money -= candy[1].now;
				candy[1].now = candy[1].b;
				nsort= true;
			} else {
				candy[1].vis = 1;
				candy[1].com = candy[1].a *2;
				money -= candy[1].now;
				candy[1].now = candy[1].a;
				nsort= true;
			}
		}


	}
	cout << ans;
	return 0;
}
