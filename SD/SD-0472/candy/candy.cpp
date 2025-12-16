#include<bits/stdc++.h>
#define pii pair<int,int>
#define piii pair<int,pair<int,int> > 
#define ll long long
#define ull unsigned long long
using namespace std;
const int xx = 1e5+10;
ll m;
int n;
int tag[xx];
struct node{
	ll x,y;
	int id;
}p[xx];
ull ans;
int cnt[xx],a[xx],b[xx];
int lena,lenb;
bool cmp1(int a,int b){
	return p[a].x < p[b].x;
}
bool cmp2(int a,int b){
	return (p[a].x+p[a].y) < (p[b].x+p[b].y);
}
priority_queue<pii,vector<pii>,greater<pii> > q;
priority_queue<pii,vector<pii>,less<pii> > g;
ll temp;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	temp = m;
	for(int i=1;i<=n;i++){
		cin >> p[i].x >> p[i].y;
		p[i].id = i;
		if(p[i].x == p[i].y)a[++lena] = i;
		else b[++lenb] = i;
	}
	sort(a+1,a+lena+1,cmp1);
	sort(b+1,b+lenb+1,cmp2);
	// 先把最便宜的买入 
	bool flag;
	if(lena == 0){
		ans = m/(p[b[1]].x+p[b[1]].y)*2;
		m -= (m/(p[b[1]].x+p[b[1]].y))*(p[b[1]].x+p[b[1]].y);
		flag = 1;
	}else if(lenb == 0){
		ans = m/p[a[1]].x;
		m -= m/p[a[1]].x*p[a[1]].x;
		flag = 0;
	}else{
		if(m/(p[b[1]].x+p[b[1]].y)*2 > m/p[a[1]].x)	{
			ans = m/(p[b[1]].x+p[b[1]].y)*2;
			m -= (m/(p[b[1]].x+p[b[1]].y))*(p[b[1]].x+p[b[1]].y);
			flag = 1;
		}else {
			ans = m/p[a[1]].x;
			m -= m/p[a[1]].x*p[a[1]].x;
			flag = 0;
		}
	}
	if(flag){
		for(int i=1;i<=max(1ll,temp/(p[b[1]].x+p[b[1]].y)/13);i++){
			g.push({p[b[1]].x,p[b[1]].id});
			g.push({p[b[1]].y,p[b[1]].id});
		}
	}else {
		for(int i=1;i<=max(1ll,(temp/p[a[1]].x)/13);i++){
//			cout << "ss" << endl;
			g.push({p[a[1]].x,p[a[1]].id});
		}
	}
//	cout << g.size() << endl;
	for(int i=1;i<=n;i++){
		q.push({p[i].x,i});
	}
	while(m>=q.top().first){
		pii u = q.top();
		q.pop();
//		cout << m << " " << u.first << " " << u.second << endl;
		if(tag[u.second] != 0){ // tag 标记 
			if(tag[u.second] == 1){
				q.push({p[u.second].y,u.second});
			}else if(tag[u.second] == 2){
				q.push({p[u.second].x,u.second});
			}
			// 记得取消标记 
			tag[u.second] = 0;
		}else { // 正常的最小值 一定要加入 
			m -= u.first;
			ans++;
			// 已买 
			cnt[u.second]++;
			g.push({u.first,u.second});
			// 加入待买
			if(cnt[u.second]%2 == 0){  
				q.push({p[u.second].x,u.second});	
			}else {
				q.push({p[u.second].y,u.second});	
			}
//			// 不要了 
			pii t = g.top();
//			cout << t.first << " "  << endl;
			if(t.second != u.second && u.first < t.first){ // 不能接着买接着卖了 
				g.pop();
				if(t.first == p[t.second].x)tag[t.second] = 2; // 已买和待买反向打tag 
				else tag[t.second] = 1;
				m += t.first;
				cnt[t.second]--;
				ans--;
			}
		}
	}
	cout << ans ;
	//fclose(stdin);
	//fclose(stdout);
	return 0;
} 
