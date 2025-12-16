#include<bits/stdc++.h>
using namespace std;
//struct f{
//	int id;
//	int pz;
//};
//int cmp(f x, f y){
//	if(x.pz != y.pz){
//		return x.pz < y.pz;
//	}else{
//		return x.id < y.id;
//	}
//}
int a[10020];
int b[10020];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int mnbi = 0x3f3f3f3f;
	int bimx = 0, ai = 0, cnt = 0, ans = 0;
	int n;
	long long m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		int x;
		cin >> a[i] >> x;
		if(a[i] >= x){
			ans++;
		}
		b[i] = a[i] + x;
		if(b[i] < mnbi){
			mnbi = b[i];
//			bimx = max(a[i], b[i] - a[i]);
			ai = a[i];
		}
	}
	sort(a + 1, a + 1 + n);
//	for(int i = n; i >= 1; i--){
//		if(a[i] < bimx){
//			m -= a[i];
//			if(m < 0){
//				m += a[i];
//				break;
//			}
//			cnt++;
//		}
//	}
	int mm = m;
	if(n == 1){
		for(int i = 1; i <= mm; i++){
			m -= a[1];
			if(m < 0){
				break;
			}
			cnt++;
			m -= (b[1] - a[1]);
			if(m < 0){
				break;
			}
			cnt++;
		}
		cout << cnt <<endl;
		return 0;
	}else if(n == 2){
		if(b[1] > b[2]){
			swap(b[1], b[2]);
			swap(a[1], a[1]);
		}
		for(int i = 1; i <= mm; i++){
			m -= a[1];
			if(m < 0){
				m += a[1];
				break;
			}
			cnt++;
			m -= (b[1] - a[1]);
			if(m < 0){
				m += (b[1] - a[1]);
				break;
			}
			cnt++;
		}
		m -= a[2];
		if(m < 0){
			cout << cnt <<endl;
		    return 0;
		}
		cout << cnt + 1 <<endl;
		return 0;
	}else if(ans == n){//B
		for(int i = 1; i <= mm; i++){
			m -= ai;
			if(m < 0){
				m += ai;
				break;
			}
			cnt++;
//			cout << m << " " << ai << " " << cnt;
			m -= (mnbi - ai);
			if(m < 0){
				m += (mnbi - ai);
				break;
			}
			cnt++;
//			cout << m << " " << ai << " " << cnt;
		}
//		cout << endl << m <<endl;
		m -= a[1];
//		cout << m << " " << a[1] << " " << cnt;
		if(m < 0){
			cout << cnt <<endl;
		    return 0;
		}
		cout << cnt + 1 <<endl;
		return 0; 
	}
	//A
	int hm = mnbi / 2;
//	for(int i = 1; i <= mm; i++){
//		
//	}
	cout << m / hm <<endl; 
	return 0;
} 
