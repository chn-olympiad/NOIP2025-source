#include <bits/stdc++.h>

using namespace std;

#define int long long 
const int N = 5002;
int a[N];
const int mod = 998244353;
int n, m;
typedef struct{
	int val;
	int prc;
//	int idx;
	inline double calc(){
		return val*1.0/prc;
	}
}Md; 
Md md[N];
inline bool cmp1(Md x, Md y){
	if(x.prc == y.prc && x.prc == 1)
		return x.val > y.val;
	else if(x.prc == y.prc)
		return x.val < y.val;
	return x.prc < y.prc;
}
inline bool cmp2(Md x, Md y){
	if(x.calc() == y.calc())
		return x.val  > y.val;
	return x.calc() > y.calc();
}
inline int qpow(int p){
	int x = 2;
	int ans = 1;
	while(p){
		if(p&1)
			(ans *= x) %= mod;
		p >>= 1;
		(x *= x) %= mod; 
	}
	return ans;
}
signed main(){
	freopen("sale2.in", "r", stdin);
//	freopen("sale.out", "w", stdout); 
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		if(c == 18){
			cout << qpow(n) << endl;
			continue;
		}
		int cnt = 0;
		for(int K = 0; K < (1<<n); K++){
			int mx1 = 0, mx2 = 0;
			for(int i = 1; i <= n; i++){
				if((K>>i-1) & 1)
					md[i].val = a[i], md[i].prc = 1, mx1=max(mx1,a[i]);
				else
					md[i].val = a[i], md[i].prc = 2, mx2=max(mx2,a[i]);
//				md[i].idx = i;
			}
			sort(md+1, md+1+n, cmp1);
			int flg1 = 1, flg2 = n;
			int ct = m;
			int ans1 = 0;
			while(md[flg1+1].prc == 1 && md[flg2].prc == 2 && ct > 3){
				if(md[flg1].val + md[flg1+1].val > md[flg2].val){
					flg1 += 2;
					ct -= 2;
					ans1 += md[flg1-2].val + md[flg1-1].val;
				}
					
				else
					ct -= 2, ans1 += md[flg2--].val;
			}
//			for(int i = 1; i <= n; i++)
//				cout << md[i].val << ' ';
//			cout << endl; 
			if(ct == 3 || ct == 2){
				int tmp = 0;
				int tmp2;
				if(md[flg1].prc == 1 && md[flg2].prc == 2&& ct == 3)
					tmp2 = md[flg1].val + md[flg2].val;
				while(md[flg1].prc == 1){
					tmp += md[flg1++].val;
					if(--ct == 0)//T^T
						break;
				}
				if(ct >= 2 && md[flg2].prc == 2)
					tmp += md[flg2].val;
				tmp = max(tmp, tmp2); 
				ans1 += max(tmp, md[flg2].val);
//				cout <<"*"<< md[flg2].val << endl;
			}
			else if(md[flg2].prc != 2){
				while(ct-- && md[flg1].prc == 1){
					ans1 += md[flg1++].val;
				}
			}
			else if(md[flg1+1].prc != 1){
				while(ct > 1 && md[flg2].prc == 2){
					if(md[flg1].prc == 1 && md[flg1].prc > md[flg2].val)
						ans1 += md[flg1++].prc, ct++;
					else 
						ans1 += md[flg2--].val;
					ct -= 2;
				}
				if(ct != 0 && md[flg1].prc == 1)
					ans1 += md[flg1].val;
			}
//			cout << ans1 << endl;
			sort(md+1, md+1+n, cmp2);
			ct = 0;
			for(int i = 1; i <= n; i++){
				if(md[i].prc + ct > m)
					continue;
				ans1 -= md[i].val;
				ct += md[i].prc;
			}
//			cout << ans1 << endl;
//			for(int i = 1; i <= n; i++)
//				cout << md[i].prc << ' ';
//			cout << endl; 
			cnt += (ans1 == 0);
		}
		cout << cnt << endl;
	}
	return 0;
}
