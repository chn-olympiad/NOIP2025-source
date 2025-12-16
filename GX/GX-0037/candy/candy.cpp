#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
long long n,m,ans;
struct Node{
	long long x,y,s;
}a[N];
Node x[N];
bool cmp(Node a,Node b){
	return a.s < b.s;
}
bool cmp2(Node a,Node b){
	return a.x < b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].s = a[i].x + a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	ans = m/a[1].s;
	//cout << ans << endl;
	for (int i = 1;i <= n;i++){
		x[i].x = a[i].x;
		x[i].y = a[i].y;
	}
	sort(x+1,x+n+1,cmp2);
	//cout << a[1].x << " " << a[1].s << endl;
	//for (int i = 1;i <= n;i++) cout << x[i] << endl;
	bool flag = 0;
	if (ans*a[1].s == m) flag = 1;
	long long t = ans;
	ans *= 2;
	//cout << ans << endl;
	long long tmp = 0,tp = 0,dif = 0,bac = 0;
	if (flag){
		for (int i = 1;i <= n;i++){
			long long jia = x[i].x,add = 1;
			//if (x[i].y <= x[i].x) jia += x[i].y,add++;
			if (tp+jia == a[1].y+dif&&tmp > 0) bac = tmp+1;
			if (tp+jia > a[1].y+dif&&tmp > 0&&tp < a[1].y) bac = tmp+1;
			if (tp+jia == a[1].s+dif){
				if (tmp+1 > 2){
					ans = ans-1+tmp;
					dif = 0;
					tmp = 0;
					tp = 0;
				}
				else{
					if (bac) ans = ans-1+bac;
					break;
				}
			}
			if (tp+jia >= a[1].s+dif){
				//if (tp+x[i].x <= a[1].s+dif&&add == 2){
				//	tmp--;
				//	tp -= x[i].y;
				//}
				if (tmp > 2){
					ans = ans-2+tmp;
					dif = a[1].s - tp;
					tmp = 0;
					tp = 0;
				}
				else{
					if (bac) ans = ans-1+bac;
					break;
				}
			}
			//if (jia <= (a[1].s+dif)/2){
				tmp += add;
				tp += jia;
			//}
			//cout << ans << endl;
		}
	}
	else{
		bool flag2 = 0;
		long long jia2 = 0,add2 = 0;
		for (int i = 1;i <= n;i++){
			if (!flag2){
				if (a[1].s*t+tp == m){
					flag2 = 1;
					ans += tmp;
					tmp = 0;
					tp = 0;
					continue;
				}
				else if (a[1].s*t+tp > m){
					//if (a[1].s*t+tp-x[i-1].y <= m&&add2 == 2) jia2 = x[i-1].x,tmp--;
					flag2 = 1;
					ans += tmp-1;
					dif = m-a[1].s*t-tp+jia2;
					tmp = 0;
					tp = 0;
					continue;
				}
				long long jia = x[i].x,add = 1;
				//if (x[i].y <= x[i].x) jia += x[i].y,add++;
				tp += jia;
				tmp += add;
				jia2 = jia;
				add2 = add;
				//cout << tp << endl;
			}
			else{
				long long jia = x[i].x,add = 1;
				//if (x[i].y <= x[i].x) jia += x[i].y,add++;
				if (tp+jia == a[1].y+dif&&tmp > 0) bac = tmp+1;
				if (tp+jia > a[1].y+dif&&tmp > 0&&tp < a[1].y) bac = tmp+1;
				if (tp+jia == a[1].s+dif){
					if (tmp+1 > 2){
						ans = ans-1+tmp;
						dif = 0;
						tmp = 0;
						tp = 0;
					}
					else{
						if (bac) ans = ans-1+bac;
						break;
					}
				}
				if (tp+jia > a[1].s+dif){
					//if (tp+x[i].x <= a[1].s+dif&&add == 2){
					//	tmp--;
					//	tp -= x[i].y;
					//}
					if (tmp > 2){
						ans = ans-2+tmp;
						dif = a[1].s - tp;
						tmp = 0;
						tp = 0;
					}
					else{
						if (bac) ans = ans-1+bac;
						break;
					}
				}
				//if (jia <= (a[1].s+dif)/2){
					tmp += add;
					tp += jia;
				//}
			}
			//cout << ans << endl;
			
		}
	}
	cout << ans;
	return 0;
}