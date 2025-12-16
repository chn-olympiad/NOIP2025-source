#include <iostream>
#include <algorithm>
using namespace std;
//Greedy Problem.first,get minimum of x + y.and then,using subset problem while only x_i can be price.Expect 45~55pts

long long m,n,wei[200005],val[200005];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1,x,y;i <= n; i++){
		cin >> x >> y;
		wei[i] = x,wei[i+n] = x + y;
		val[i] = 1,val[i+n] = 2;
	}
	sort(wei + n + 1,wei + n + n + 1);
	sort(wei + 1,wei + n + 1);
	for(int i = 1;i <= n; i++) wei[i] += wei[i-1];
	long long ans = m / wei[n+1] * 2;
	for(int i = 1;i <= n; i++) ans = max(ans,i+(m-wei[i])/wei[n+1]*2);
	cout << ans << endl;
	
	return 0;
}
/*
OBJ 1  2  ... n  n + 1
WEI x1 x2 ... xn   t
VAL 1  1  ... 1    2
MUL 0  0  ... 0    1
*/