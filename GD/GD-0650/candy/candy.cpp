#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
const long long INF = 1e18;
bool oe[N],flag[N];
priority_queue<pair<long long,int>> pq;
priority_queue<pair<long long,long long>> q;
struct pqqq{
	priority_queue<int> a;
}qv[N];

long long arr_p1[N];
long long arr_p2[N];

bool xory(int z, int i){
	bool x_y;
	if (arr_p1[i] == arr_p2[i]){
		flag[i] = true;
		x_y = true;
	}
	if (arr_p1[i] == z) x_y = true;
	else x_y = false;
	return x_y;
}
int main(){
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
	long long m,mi1=INF,mi2=INF,id1=0,id2=0,money = 0,ans=0;
	int n;
	cin >> n >> m;
	if (n == 1){
		int x,y;
		cin >> x >> y;
		money += x;ans++;
		int f = 1;
		while (money < m){
			if (f){
				money += x;
				ans++;
				f = 0;
			}
			else{
				money += y;
				ans++;
				f = 1;
			}
		}
		cout << ans-1 << endl;
		return 0;
	}
	
	
//	cout << "d" << endl;
	
	for (int i = 1;i <= n;i++){
//		cout << "i" << i << endl;
		int x,y;
		cin >> x >> y;
		
		arr_p1[i] = x;
		arr_p2[i] = y;
		pq.push({-(x+y),x}); //最大和 
		
		
		q.push({-x,i});
		q.push({-y,i}); //比较每个x,y 
//		cout << "after push" << endl;
		qv[x].a.push(-y);
		qv[y].a.push(-x);
//		cout << "aaaaa" << endl;
		if (x <= mi1){
			mi1 = x;
			int t = mi2;
			mi2 = mi1;
			mi1 = t;
		}
//		cout << "mi1" << mi1 << mi2 << endl;
		
	}
//	cout << "mi1" << mi1 << mi2 << endl;
//	cout <<"adsfasdfafds"<<endl;
	if (-(pq.top().first)< mi1 + mi2){
		money = -(pq.top().first);
		if (money <= m){
			ans += 2;
//			cout <<"aaa"<<endl;
		}
		else if (pq.top().second <= m){
			ans += 1;
			cout << ans << endl;
			return 0;
		}
		else{
			ans = 0;
			cout << ans << endl;
			return 0;
		}
	}
	else{
		oe[id1] = !oe[id1];
		oe[id2] = !oe[id2];
		money = mi1 + mi2;
		if (money <= m){
			ans += 2;
//			cout <<"bbb"<<endl;
		}
		else if (min(mi1,mi2) > m){
			ans = 0;
			cout << ans << endl;
		}
		else{
			ans = 1;
			cout << ans << endl;
			return 0;
		}
	}
	
//	cout << "mi1" << mi1 << mi2 << endl;
 
	while (true){
		priority_queue<pair<long long,long long>> t;
		int comp = 0,z,i;
		bool xy;
		while (true){
			z = -(q.top().first);
//			cout << "z" << z << endl;
			i = q.top().second;
//			cout << "i" << i << endl;
			xy = xory(z,i);
//			cout << "xy" << xy << endl;
			comp = xy?arr_p2[i]:arr_p1[i];
//			cout << "comp" << comp << endl;
//			cout << "??"<<-(qv[z].a.top())<<endl;
			if (comp == -(qv[z].a.top()) && oe[i] != xy) break;
			else q.pop();t.push(q.top());
		}
		if (xy) money += arr_p1[i];
		else money += arr_p2[i];
		
//		cout << "money" << money << endl;
		if (money > m) break;
		else{
			ans++;
			oe[i] = !oe[i];
		}
		while (t.size()){
			q.push(t.top());
			t.pop();
		}
	}
	cout << ans << endl;
	return 0;
}
