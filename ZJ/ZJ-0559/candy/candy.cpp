#include <bits/stdc++.h>
using namespace std;

#define lint unsigned long long int

bool cmp(pair<lint, lint> a, pair<lint, lint> b){
	return (a.first < b.first || (a.first == b.first && a.second > b.second));
}

int main(void){
	fstream fin("candy.in", ios_base::in);
	fstream fout("candy.out", ios_base::out);
	lint n, m;
	fin >> n >> m;
	vector<lint> fir;
	vector< pair<lint, lint> > both;
	for(int i=0;i<n;i++){
		int a, b;
		fin >> a >> b;
		fir.push_back(a);
		both.push_back(make_pair(a + b, b));
	}
	lint ans = 0, ans1, ans2, m2;
	sort(fir.begin(), fir.end());
	sort(both.begin(), both.end(), cmp);
	ans += m / both[0].first * 2;
	m %= both[0].first;
	m2 = m;
	ans1 = ans;
	for(int i=0;i<n;i++){
		if(m >= fir[i]) {
			ans1++;
			m -= fir[i];
		}
		else break;
	}
	ans2 = ans - 1;
	m = m2 + both[0].second;
	bool invalid = true;
	for(int i=0;i<n;i++){
		if(invalid && both[0].first - both[0].second == fir[i]){
			invalid = false;
			continue;
		}
		
		if(m >= fir[i]) {
			ans2++;
			m -= fir[i];
		}
		else break;
	}
	fout << max(ans1, ans2);
	return 0;
}
