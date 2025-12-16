#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
long long s, t, n, m, ans;
struct Candy{
	long long cost, newc, num;
	double eff;
}c[5005];
bool cmpeff(Candy x, Candy y){
	if(x.eff > y.eff) return true;
	else if(x.eff == y.eff && x.cost > y.cost) return true;
	else if(x.eff == y.eff && x.cost == y.cost && x.num < y.num) return true;
	return false;
}
bool cmpback(Candy x, Candy y){
	return x.num < y.num;
}
void dfs(int pos){
	if(pos == n + 1){
		sort(c + 1, c + n + 1, cmpeff);
		long long sum = 0;
		for(int i = 1; i <= n; i++){
			sum += c[i].newc;
	//		cout << c[i].newc << "-" << c[i].cost << " ";
		}
	//	cout << endl << "sum : " << sum << endl;
		if(sum <= m){
			ans = (ans + 1) % mod;
			sort(c + 1, c + n + 1, cmpback);
			return;
		}
		priority_queue<long long> pqtwo; //newc = 2的商品按原价从大到小排列  
		priority_queue<long long> pqone; //newc = 1的商品按原价从大到小排列  
		long long tmp, gain;
		tmp = m;
		gain = 0;
		for(int i = 1; i <= n; i++){
			if(c[i].newc == 1) pqone.push(c[i].cost);
			else pqtwo.push(c[i].cost);
			if(tmp >= c[i].newc){
				//计算这种方案下能够购买的商品的原价 
				tmp -= c[i].newc;
				gain += c[i].cost;
			}
		}
		tmp = m;
		long long opgain = 0;//若不按性价比的最大原价 
		if(tmp % 2 != 0 && !pqone.empty()){
			opgain += pqone.top();
			pqone.pop();
			tmp--;
		}
		while(tmp > 0 && pqone.size() >= 2 && !pqtwo.empty()){
		//	if(tmp == 1){
		//		opgain += pqone.top();
		//		pqone.pop();
		//		tmp--;
		//		break;
		//	}
			//tmp > 1
			auto x = pqone.top();
			pqone.pop();
			//至少有两件一元商品可以打包售卖  
			tmp -= 2;
			if(x + pqone.top() > pqtwo.top()){
				//两件1元商品的原价大于2元商品 
				opgain +=  x + pqone.top();
				pqone.pop();				
			}
			else{
				pqone.push(x);
				opgain += pqtwo.top();
				pqtwo.pop();
			}
		}
		//还有钱  -> pqone.size() < 2 || pqtwo.empty() 
		if(tmp > 0){
			if(pqone.size() == 1){
				auto y = pqone.top();
				pqone.pop();
			//	if(tmp % 2 == 1){
			//		opgain += y;
			//		tmp--;
			//	}
			//	else pqtwo.push(y);
				pqtwo.push(y);
			}
			
			//其中一类商品卖光了  
			while(tmp > 0 && !pqone.empty()){
				//只剩下一元商品  
				tmp--;
				opgain += pqone.top();
				pqone.pop();
			}
			while(tmp > 1 && !pqtwo.empty()){
				//只剩下两元商品  
				tmp -= 2;
				opgain += pqtwo.top();
				pqtwo.pop();
			}
		}
		if(opgain == gain) ans = (ans + 1) % mod;
		sort(c + 1, c + n + 1, cmpback);
	//	cout << gain << " " << opgain << endl;
		return;
	}
	c[pos].newc = 1;
	c[pos].eff = c[pos].cost;
	dfs(pos + 1);
	c[pos].newc = 2;
	c[pos].eff = c[pos].cost / 2.0;
	dfs(pos + 1);
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> s >> t;
	while(t-- > 0){
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> c[i].cost;
			c[i].num = i;
		}
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
