#include<iostream>
#include<algorithm>
#define MOD 998244353
#define NMAX 5050
using namespace std;
struct Candy{
	long long a;
	int n;
	double x;
	int sp;
};
bool cmp1(Candy a,Candy b){
	return a.a > b.a;
}
bool cmp2(Candy a,Candy b){
	if(a.x > b.x)return true;
	else if(a.x == b.x && a.a > b.a)return true;
	else if(a.x == b.x && a.a == b.a && a.n < b.n)return true;
	else return false;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int CC , t = 1;
	cin >> CC >> t;
	while(t--){
		Candy c[NMAX],d[NMAX];
		long long n,m;
		long long a[NMAX];
		cin >> n >> m;
		bool flag = true;
		cin >> c[1].a;
		d[1].a = c[1].a;
		for(int i = 2;i <= n;i++){
			cin >> c[i].a;
			c[i].n = i;
			c[i].x = 0;
			c[i].sp = 0;
			if(c[i].a != c[i - 1].a)flag = false;
		}
		if(flag){
			unsigned long long ans = 1;
			for(int i = 1;i <= n;i++){
				ans = ans * 2 % MOD;
			}
			//cout << ans << endl;
		}
		else{
			long long ans = 0;
			sort(c + 1,c + 1 + n, cmp1);
			//cout << "C:" << endl;
			/*for(int i = 1;i <= n;i++)
			//	cout << c[i].a << ' ';
			//cout << endl;*/
			for(int i = 1;i <= n;i++){
				d[i] = c[i];
			}
			unsigned long long maxx = 1;
			double x[NMAX] = {0};
			for(int i = 1;i <= n;i++){
				maxx *= 2;
			}
			//cout << maxx << endl;
			unsigned long long w = 0;
			for(;w < maxx;w++){
				for(int i = 0;i < n;i++){
					if((w >> i) & 1 == 1){
						x[n - i] = 2;
					}else x[n - i] = 1;
				}

				for(int i = 1;i <= n;i++){
					d[i].x = (double)d[i].a / (double)x[i];
					d[i].sp = x[i];
				}
				//cout << endl;
				sort(d + 1,d + 1 + n, cmp2);
				/*cout << "D: a:" << endl;
				for(int i = 1;i <= n;i++){
					cout << d[i].a << ' ';
				}
				cout << endl;
				cout << "x:" << endl;
				for(int i = 1;i <= n;i++){
					cout << d[i].x << ' ';
				}
				cout << endl;*/
				long long should = 0,tcnt = m;
				//cout << "should::" << endl;
				for(int i = 1;i <= n;i++){
					if(tcnt >= x[i]){
						tcnt -= x[i];
						should += c[i].a;
					}
					//cout << x[i] << ' ';
				}
			/*	cout << endl;
				cout << "get::" << endl; */
				long long get = 0;tcnt = m;
				for(int i = 1;i <= n;i++){
					if(tcnt >= d[i].sp){
						tcnt-= d[i].sp;
						get += d[i].a;
					}
					//cout << d[i].sp << ' ';
				}
				//cout << endl;
				if(should == get){
					ans++;
					ans %= MOD;
				}
				//cout << "should:" << should << " get:" << get << endl;
			}
			cout << ans << endl;
		}
	}
	return 0;
}