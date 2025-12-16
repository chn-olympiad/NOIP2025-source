#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,newans;  // n 种类  m 总价钱 
struct prize{
	ll p1,p2;
	ll tot;
	ll id;
}p[100010],minn;
ll minid;
bool cmp(prize a,prize b){
	return a.p1 < b.p1;
}
void back(ll num,ll lastp,ll turn,ll bac){  // turn 已取到的p1序数（已排序序数） bac 已退糖数 
//	cout << num  << "  " << lastp <<"  "<< turn <<"  " << bac <<"  "<< newans<< endl;
	if(turn > n) return;
	if(p[turn].id == minn.id) back(num,lastp,turn+1,bac);
	newans = max(newans,num);
	if(num < ans){
		cout << newans << endl;
		exit(0);
	}
	// 够钱买
	if(lastp >= p[turn].p1) back(num+1,lastp - p[turn].p1,turn+1,bac);
	// 不够钱买
	else if(lastp < p[turn].p1) back(num-1,(bac%2)?lastp+minn.p1:lastp+minn.p2,turn,bac+1);
	
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	// 贪心 
	minn.tot = LONG_MAX;
	for(ll i = 1;i<=n;i++){
		cin >> p[i].p1 >> p[i].p2;
		p[i].tot = p[i].p1 + p[i].p2;
		p[i].id = i;
		if(p[i].tot == minn.tot){
			if(p[i].p1 > minn.p1) minn = p[i],minid = i;
		}
		else if(p[i].tot < minn.tot) minn = p[i],minid = i;
	}
	ans = m/minn.tot*2;
	// 反悔
	sort(p+1,p+n+1,cmp);
	newans = ans;
	/*cout << minn.p1 << " "<< minn.p2 << endl;
	for(int i = 1;i<=n;i++){
		cout << p[i].p1 <<"  " << p[i].p2 << "  " << p[i].tot << endl;
	}*/
	back(ans,m-minn.tot*ans/2,1,0);
	cout << newans << endl;
	return 0;
}

/*#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans;  // n 种类  m 总价钱 
ll a[100010][2];
int p[100010];  // p[i] = 1 买了奇数个  = 0 买了偶数个
bool flagA = 1;
void dfs1(ll cnum,ll cost){
	if(cost > m) return ; 
	bool flag = 1;
	for(int i = 1;i<=n;i++){
		if(!flag) break;
		if(cost + a[i][p[i]] > m) flag = 0;
	}
	if(!flag){
		ans = max(ans,cnum);
		return ;
	}
	for(int i = 1;i<=n;i++){
		if(m - cost >= a[i][p[i]]){
			p[i] = 1 - p[i];
			dfs1(cnum+1,cost + a[i][1 - p[i]]);
			p[i] = 1 - p[i];
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i<=n;i++){
		cin >> a[i][0] >> a[i][1];
		if(a[i][0] != a[i][1]) flagA = 0;
	}
	if(n <= 10){
		dfs1(1,0);
		cout << ans << endl;
		return 0;
	}
	if(flagA){
//		cout << flagA<< endl;
		int minn = 1;
		for(int i = 2;i<=n;i++){
			if(a[i][0] <= a[minn][0]) minn = i; 
		}
//		cout << minn << endl;
		cout << m/a[minn][0] << endl;
		return 0;
	}
	return 0;
} */
