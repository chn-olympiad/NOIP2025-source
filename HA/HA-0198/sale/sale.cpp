#include <bits/stdc++.h>
using namespace std;

struct cdy
{
	int id;
	int op;
	float cmp;
	
	bool operator > (const cdy &CDY) const {
		if (CDY.cmp == cmp) {
			if (CDY.op == op) return CDY.id < id;
			else return CDY.op > op;
		}
		else return CDY.cmp > cmp;
	}
};

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	
	int c,t;
	cin>>c>>t;
	if (c == 18) {
		while (t--) {
			int n,m,a;
			cin>>n>>m>>a;
			int time = 1;
			long long ans = 1;
			if (a>=2) {
				if (n%2 != 0) {
					n -= 1;
				}
				while (n/2 > 16) {
					if (n/2 < 16) {
						for (int i=0;i<time;i++) {
							ans *= ((int)pow(2,n/2) % 998244353);
						}
						ans *= 2;
						break;
					}
					else {
						n /= 2;
						time++;
					}
				}
				cout<<ans<<endl;
			}
			else {
				cout<<1<<endl;
			}
		}
	}
	else {
		while (t--) {
			int n,m;
			cin>>n>>m;
		}
	}
	
	return 0;
}