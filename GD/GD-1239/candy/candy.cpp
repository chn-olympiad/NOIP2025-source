#include<iostream>
#include<cstring>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<string>
#include<stack>
#define int long long
using namespace std;
namespace Fast{
	int fr(){
		int x = 0,f = 1;
		char c = getchar();
		while (c < '0' || c > '9'){
			if (c == '-'){
				f = -1;
			}
			c = getchar();
		}
		while ('0' <= c && c <= '9'){
			x = (x << 1) + (x << 3) + (c ^ 48);
			c = getchar();
		}
		return x * f;
	}
	void fw(int x){
		if (x == 0){
			putchar('0');
			return ;
		}
		if (x < 0){
			x = -x,putchar('-');
		}
		stack <char> stk;
		while (x){
			stk.push(x % 10 + '0');
			x /= 10;
		}
		while (!stk.empty()){
			putchar(stk.top());
			stk.pop();
		}
	}
}

using namespace Fast;
struct P{
	int x,y,z,id;
	void rd(){
		x = fr(),y = fr();
		z = x + y;
	}
}s[114514];

bool cmp(P a,P b){
	return (a.z == b.z?(a.x == b.x?a.y < b.y:a.x < b.x):a.z < b.z);
}

bool pmc(P a,P b){
	return a.x < b.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n = fr(),m = fr();
	for (int i = 1;i <= n;i++){
		s[i].rd();
		s[i].id = i;
	}
	sort(s + 1,s + n + 1,cmp);
	int cnt = (int)(m / (s[1].z)) * 2LL;
	int pos = cnt;
	int sum = m - ((int)(m / (s[1].z)) * s[1].z);
	if (sum >= s[1].x){
		sum -= s[1].x;
		pos++;
		cnt++;
	}
	if (n == 1){
		fw(cnt);
		return 0;
	}
	sort(s + 2,s + n + 1,pmc);
	int ans = cnt,now = 2;
	//cout<<sum<<' '<<cnt<<'\n';
	while (now <= n && sum - s[now].x >= 0){
		sum -= s[now].x;
		cnt++;
		now++;
	}
	ans = cnt;
	for (int i = 1;i <= n;i++){
		cnt--;
		sum += (pos & 1?s[1].x:s[1].y);
		pos--;
		while (now <= n && sum - s[now].x >= 0){
			sum -= s[now].x;
			cnt++;
			now++;
		}
		ans = max(ans,cnt);
	}
	fw(ans);
	return 0;
}
