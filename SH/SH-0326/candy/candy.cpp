#include <bits/stdc++.h>
#define LL long long
using namespace std;

const int MXN = 1e5+5;
const int MXM = 1e4+5;
int n;
LL m;
int xx, yy;
int c01[MXN][2];
int jic[MXN], ouc[MXN];
int c[MXN];
int dp[MXM];
int mxnum, mxmoney;
priority_queue<int, vector<int>, greater<int>> ji;
priority_queue<int, vector<int>, greater<int>> ou;
int ans;

bool statusa;
int mina;
bool statusb;


struct cad{
	int num, mn, st;
	bool operator <(const cad &a)const{
		if (a.mn == mn){
			return c01[a.num][a.st ^ 1] < c01[num][st^1];
		}
		return a.mn < mn;
	}
};

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	statusa = true;
	statusb = true;
	mina = 1e9+5;
	cin>>n>>m;
	mxmoney = m;
	for (int i = 1; i <= n; i++){
		cin>>jic[i]>>ouc[i];
		c01[i][0] = jic[i];
		c01[i][1] = ouc[i];
		mina = min(mina, jic[i]);
		mina = min(mina, ouc[i]);
		if (jic[i] != ouc[i]){
			statusa = false;
		}
		if (jic[i] < ouc[i]){
			statusb = false;
		}
		ji.push(jic[i]);
		ou.push(ouc[i]);
		c[i] = jic[i] + ouc[i];
	}
	if (statusa){
		cout<<m / mina;
		return 0;
	}
	if (statusb){
		for (int i = 1; i <= n; i++){
			for (int j = 0; j <= m; j++){
				if (jic[i] != ouc[i]){
					if (j - c[i] >= 0){
						dp[j] = max(dp[j], dp[j-c[i]] + 2);
						if (mxnum == dp[j]){
							mxmoney = min(j, mxmoney);
						}
						if (dp[j] > mxnum){
							mxnum = dp[j];
							mxmoney = j;
						}
					}
				}
				if (jic[i] == ouc[i]){
					if (j - jic[i] >= 0){
						dp[j] = max(dp[j], dp[j-jic[i]] + 1);
						if (mxnum == dp[j]){
							mxmoney = min(j, mxmoney);
						}
						if (dp[j] > mxnum){
							mxnum = dp[j];
							mxmoney = j;
						}
					}
				}
					
			}
		}
		//cout<<"mxmoney:  "<<mxmoney<<"\n";
		ans = dp[m];
		while (mxmoney <= m){
			mxmoney += ji.top();
			ji.pop();
			if (mxmoney > m) break;
			ans++;
		}
		cout<<ans;
		return 0;
	}
	if (n <= 1005 && m <= 10005){
		LL nwmoney = 0;
		priority_queue<cad> c;
		for (int i = 1; i <= n; i++){
			c.push({i, jic[i], 0});
		}
		/*while (!c.empty()){
			cout<<c.top().mn<<"\n";
			c.pop();
		}
		return 0;*/
		while (nwmoney <= m){
			nwmoney+=c.top().mn;
			if (nwmoney > m){
				break;
			}
			ans++;
			//cout<<c.top().num<<" "<<c.top().mn<<" "<<c.top().st<<"\n";
			if (c.top().st == 0){
				int cnum = c.top().num;
				c.pop();
				c.push({cnum, ouc[cnum], 1});
				continue;
			}
			if (c.top().st == 1){
				int cnum = c.top().num;
				c.pop();
				c.push({cnum, jic[cnum], 0});
				continue;
			}
		}
		cout<<ans;
		return 0;
	}
	
	
	return 0;
}

