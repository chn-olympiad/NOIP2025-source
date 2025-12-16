#include <bits/stdc++.h>
using namespace std;
const int _ = 100010;
int n, mnp, tot;
long long m, a[_], b[_], mn = 1e18, c[_], mx;
bool A = 1;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++){
		cin >> a[i] >> b[i];
		if(a[i] + b[i] < mn){
			mn = a[i] + b[i];
			mnp = i;
		}
		else if(a[i] + b[i] == mn){
			if(a[i] < a[mnp]){
				mnp = i;
			}
		}
		if(a[i] != b[i]){
			A = 0;
		}
//		if(a[i] < b[i]){
//			B = 0;
//		}
	}
	if(A){//10:28：我通过了所有大样例，RP++！。
		long long cun = (m / mn) * 2;//10:07：我怀疑这又是一个带反悔贪心。
		if(m % mn >= a[mnp]){
			cun ++;
		}//做梦梦见数数题打表，结果这个题也手模了一下大样例4.
		cout << cun;//不知道的贪心：我尽量选择a[i]更小，b[i]更大的位置作为基准mnp，然后遍历一遍找a[i]<b[mnp]存起来排序然后暴力搞。
		return 0;//但是如果有很多组合都等于mn怎么办？暴力枚举会不会T？我不会DP，我希望它是一个O(n)/O(nlogn)/O(nlogm)的复杂度，大概率是第二个。
	}//很可能：mn可以一直选，然后其他的能选的都每种只选一个一定不劣（因为找到了mn，剩下的选两个（a[i]+b[i]）一定大于等于mn，于是会变劣）。 
//	if(B){//从特殊性质推广一下是否想到正解，写到10：30开T2.
//		long long cun = (m / mn) * 2;//这些汉字请从下往上阅读。
//		for(int i = 1; i <= n; i ++){
//			if(a[i] < a[mnp]){
//				c[++ tot] = a[i];
//			}
//		}
//		sort(c + 1, c + tot + 1);
//		m %= mn;
//		for(int i = 1; i <= tot && c[i] <= m; i ++){
//			m -= c[i];
//			cun ++;
//		}
//		cout << cun;
//		return 0;
//	}
	long long cun = (m / mn) * 2, xia = a[mnp], nw = b[mnp];
	m %= mn;
//	if(a[mnp] <= b[mnp]){
//		cun --;
//		m += b[mnp];
//		swap(xia, nw);
//	}
//	else{
//		m += mn;
//		cun -= 2;
//	}
	mx = max(a[mnp], b[mnp]);
	for(int i = 1; i <= n; i ++){
		if(i != mnp && a[i] <= mx){
			c[++ tot] = a[i];
		}
	}
	sort(c + 1, c + tot + 1);//好可怕，刚刚发现调试没删wuwuwu………
	for(int i = 1; i <= tot; i ++){
		if(m < c[i]){//cout<<"AHH\n";
			if(nw > c[i]){
				m += nw;
				swap(xia, nw);
				cun --;
			}
			else if(mn > c[i] + c[i + 1] && i != tot){
				m += mn;
				cun -= 2;
			}
			else{
				break;
			}
		}
//		cout<<c[i] << endl;
		m -= c[i];
		cun ++;
	}//cout<<"!!!"<<m<<endl;
	while(m >= xia){
		m -= xia;
		cun ++;
		swap(nw, xia);
	}
	cout << cun;
	return 0;
}
