#include<bits/stdc++.h>
using namespace std;
vector<bool> buy;
bool cmp(pair<int, int> a, pair<int, int> b){
	return a.first > b.first;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0);
	vector<pair<int, int>> candy;
	vector<double> p;
	long long n, m, ans = 0;
	cin >> n >> m;
	buy.resize(n, false);
	for(int i = 0; i < n; i ++){
		int a, b;
		cin >> a >> b;
		candy.push_back({a, b});
		p.push_back((double)(a + b) / 2.0);
	}
	int pos_ = 0;
	double min_ = INFINITY;
	for(int i = 0; i < n; i ++){
		if(p[i] < min_){
			min_ = p[i];
			pos_ = i;
		}
	}
	vector<pair<int, int>> has_buy;
	for(int i = 0; i < n; i ++){
		if(candy[i].first <= min_ && pos_ != i && m >= candy[i].first){
			buy[i] = true;
			m -= candy[i].first;
			ans ++;
			has_buy.push_back({candy[i].first, i});
		}
	}
	for(int i = 0; i < n; i ++){
		if(buy[i]){
			int c;
			c = candy[i].first;
			buy[i] = false;
			candy[i].first = candy[i].second;
			candy[i].second = c;
		}
	}
//	for(int i = 0; i < candy.size(); i ++){
//		if(min_ >= (candy[i].second + candy[i].first * 2) / 3 && m >= candy[i].second + candy[i].first * 2){
//			m -= candy[i].second + candy[i].first * 2;
//			ans += 3;
//			buy[i] = true;
//		}
//	}
	int number = (m / (candy[pos_].first + candy[pos_].second));
	ans += number * 2;
	m = m % (candy[pos_].first + candy[pos_].second);
//	cout << m << endl;
	
	
	sort(has_buy.begin(), has_buy.end(), cmp);
	vector<long long> sum_(has_buy.size() + 1, 0);
	for(int i = 0; i < has_buy.size(); i ++){
		sum_[i + 1] = sum_[i] + has_buy[i].first;
	}
//	for(int i = 0; i <= has_buy.size(); i ++){
//		cout << sum_[i] << " ";
//	}
//	cout << endl << endl;
	for(int i = 0; i < has_buy.size() / 2; i ++){
		if(m + sum_[i * 2 + 1] >= (int)(min_ * 2 * (i + 1))){
			m = m + sum_[i * 2 + 1] - (long long)(min_ * 2 * (i + 1));
			ans ++;
			for(int j = 0; j < i * 2; j ++){
				buy[has_buy[j].second] = !buy[has_buy[j].second];
			}
			break;
		}
	}
	
	
	
	
	for(int i = 0; i < n; i ++){
		if(buy[i]){
			int c;
			c = candy[i].first;
			candy[i].first = candy[i].second;
			buy[i] = false;
			candy[i].second = c;
		}
	}
	sort(candy.begin(), candy.end());
	vector<long long> sum(n + 1, 0);
	for(int i = 0; i < n ; i ++){
		sum[i + 1] = sum[i] + candy[i].first;
	}
	for(int j = 0; j <= number; j ++){
		if(sum[j * 2 + 1] <= m + (int)(min_ * 2 * j)){
			m = m + (int)(min_ * 2 * j) - sum[j * 2 + 1];
			for(int i = 0; i < j * 2; i ++){
				buy[i] = !buy[i];
			}
			break;
		}
	}
	cout << ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
