#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[500006],y,Ans;
main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int G = 1e18;
	for(int i = 1;i <= n; i++){
		cin >> x[i] >> y;
		G = min(G,x[i]+y);
	}
	sort(x+1,x+1+n);
	int sum = 0;
	Ans = m/G*2;
	for(int i = 1;i <= n; i++){
		sum += x[i];
		if(sum > m) break;
		Ans = max(Ans,(m-sum)/G*2+i);
	}
	cout << Ans;
	return 0;
}
