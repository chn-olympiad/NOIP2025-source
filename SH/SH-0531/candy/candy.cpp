#include<bits/stdc++.h>

using namespace std;
const int N = 1e5+10;
long long n, m, x[N], y[N], z, minz = 2147483647;
long long zi, sx, s, qq, ans, tot, xx[N];
int fl;

inline long long read(){
	char ch = getchar();
	long long x = 0;
	while('0' > ch || '9' < ch) ch = getchar();
	while('0' <= ch && '9' >= ch){
		x = x*10+ch-'0'; ch = getchar();
	}
	return x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	for(int i = 1; i <= n; i++){
		x[i] = read(); y[i] = read();
		z = x[i]+y[i]; 
		if(z < minz || (z == minz && y[zi] <= y[i])){
			minz = z; zi = i;//zhao x1, y1
		}
	}
	for(int i = 1; i <= n; i++){
		if(x[i] <= max(x[zi], y[zi])){//x[zi]
			xx[++tot] = x[i];
		}
	}
	sort(xx+1, xx+tot+1);
	for(int i = 2; i <= tot; i += 2){
		if(xx[i]+xx[i-1] > minz){
			break;
		}else{
			if(sx+xx[i]+xx[i-1]>=m) break;
			sx += xx[i]+xx[i-1]; s += 2; qq = i;
			if(xx[i] >= x[zi]) fl = 1;//ÒÑÑ¡µ½xzi 
		}
	}
	ans = (m-sx)/minz*2+s;
	m = (m-sx)%minz;
	if(xx[qq]+m > minz){
		m = m+xx[qq]+xx[qq-1]-minz;
		qq -= 2;
	}
	for(int i = qq+1; i <= tot; i++){
		if(fl == 1){
			if(y[zi] <= xx[i]){
				if(m >= y[zi]){
					m -= y[zi]; ans++;
				}else break;
				fl = 2;
			}
		}
		if(m >= xx[i]){
			if(fl == 0 && xx[i] == x[zi]) fl = 1;
			m -= xx[i]; ans++;
		}else break;
	}
	cout << ans;
	return 0;
} 
