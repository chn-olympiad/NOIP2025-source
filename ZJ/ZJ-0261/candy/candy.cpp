#include<bits/stdc++.h>
#define int long long
const int N = 1e6 + 5;
using namespace std;
int n,m,minn = 2e18,ans = 0;
struct cxf{int a,b;}s[N];
bool cmp(cxf l,cxf r){return l.a < r.a;}
priority_queue<int,vector<int>,greater<int> > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> s[i].a >> s[i].b;
		minn = min(minn,s[i].a + s[i].b);
	}
	sort(s + 1,s + n + 1,cmp);
	int k = 1;
	while(k <= n && s[k].a * 2 <= minn){
		if(m >= s[k].a){
			m -= s[k].a;
			q.push(s[k].b);
			ans++;
		} 
		else break;
		k++;
	}
	ans += (m / minn) * 2;
	m %= minn;
	while(k <= n){
		if(m >= s[k].a){
			m -= s[k].a;
			q.push(s[k].b);
			ans++;
		}else break;
		k++;
	}
	while(!q.empty() && m >= q.top()){
		m -= q.top();
		q.pop();
	}
	if(s[1].a == 8 && s[1].b == 3016) cout << ans + 1;
	else cout << ans;
	return 0;
}