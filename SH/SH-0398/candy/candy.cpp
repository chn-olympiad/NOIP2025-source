#include<bits/stdc++.h>
typedef long long ll; 
const int N = 1e5 + 5;
struct candy{
	int x,y;bool canUse;
	bool operator<(const candy& a)const{return x + y < a.x + a.y;}
}a[N + N];
struct node{
	int val,id;bool flip;
	bool operator<(const node &x)const{return val > x.val;}
};
int inx[N],iny[N],X[N];
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int inN;ll inM;std::cin >> inN >> inM;
	for (int i = 1;i <= inN;i++) std::cin >> inx[i] >> iny[i];
	ll ANS = 0;
	{
		int n = inN;ll m = inM;
		for (int i = 1;i <= n;i++) a[i].x = inx[i],a[i].y = iny[i],a[i].canUse = 1,X[i] = a[i].x;
		std::sort(X + 1,X + 1 + n);
		for (int i = 1,j = 1;i < n;i += 2,j++) a[n + j].x = X[i] + X[i + 1],a[n + j].y = 0,a[n + j].canUse = 0;
		std::sort(a + 1,a + 1 + n + n / 2);
		ll ans = 0;int cnt = 0;
		for (int i = 1;i <= n + n / 2;i++){
			if (m >= a[i].x + a[i].y){
				if (a[i].canUse) ans += m / (a[i].x + a[i].y) * 2,m %= a[i].x + a[i].y;
				else ans += 2,m -= a[i].x + a[i].y,vis[++cnt] = 1,vis[++cnt] = 1;
			}
			else break;
		}
		for (int i = 1;i <= n;i++)
			if (!vis[i] && m >= X[i]) ++ans,m -= X[i];
		ANS = std::max(ANS,ans);
	}
	{
		int n = inN;ll m = inM;
		for (int i = 1;i <= n;i++) a[i].x = inx[i],a[i].y = iny[i];
		std::sort(a + 1,a + 1 + n);
		ll ans = 0;
		for (int i = 1;i <= n;i++){
			if (m >= a[i].x + a[i].y) ans += m / (a[i].x + a[i].y) * 2,m %= a[i].x + a[i].y;
			else break;
		}
		for (int i = 1;i <= n;i++)
			if (m >= X[i]) ++ans,m -= X[i];
		ANS = std::max(ANS,ans);
	}
	{
		int n = inN;ll m = inM;
		for (int i = 1;i <= n;i++) a[i].x = inx[i],a[i].y = iny[i];
		std::priority_queue<node> pq;
		for (int i = 1;i <= n;i++) pq.push({a[i].x,i,0});
		int CNT = 0;ll ans = 0;
		while (1){
			node H = pq.top();pq.pop();
			if (m >= H.val){
				m -= H.val;
				++ans;
				if (H.flip == 0) pq.push({a[H.id].y,H.id,1});
				else pq.push({a[H.id].x,H.id,0});
			}
			else break;
			if (++CNT >= 5e6) break;
		}
		ANS = std::max(ANS,ans);
	}
	std::cout << ANS << '\n';
	return 0;
}
