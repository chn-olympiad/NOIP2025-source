#include<bits/stdc++.h>
#include<queue>
#include<stack>
#include<map>
#include<vector>
using namespace std;
const long long inf = 0x3f3f3f3f3f3f3f3f;
long long n, m, x[100010], y[100010], mnid, mn = inf, cs, cnt, ls, ans, cp;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld", &x[i], &y[i]);
		if(x[i] + y[i] < mn){
			mnid = i;
			mn = x[i] + y[i];
		}
	}
	sort(x + 1, x + n + 1);
	
	for(int i = 1; i <= n; i++){
		if(x[i] <= mn / 2){
			if(cs + x[i] <= m){
				cs += x[i];
				cnt++;
				ls = x[i];
			}
			else{
				break;
			}
		}
		else{
			cp = x[i];
			break;
		}
	}
	ans = 0;
//	printf("%lld\n", mn);
	if(ls == 0){
		ans = max((m - cp) / mn * 2 + 1, m / mn * 2);
	}
	else{
		ans = max((m - cs + ls) / mn * 2 + cnt - 1, (m - cs) / mn * 2 + cnt);
		ans = max(ans, (m - cs - cp) / mn * 2 + cnt + 1);
	}
	
	printf("%lld\n", ans);
	return 0;
} 
