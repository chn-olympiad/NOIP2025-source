#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 7;
inline int read(){
	int res = 0;
	char ch = getchar();
	while(!isdigit(ch)) ch = getchar();
	while(isdigit(ch)) res = res * 10 + ch - '0', ch = getchar();
	return res;
}
ll n, m;
ll arr[N];
ll ans;
struct node{
	ll prize;
	int idx;
	bool operator < (const node &a) const{
			return a.prize < prize;
	}
};
struct val{
	ll x;
	ll y;
	ll z;
};
priority_queue<node> q;
val G[N];
ll vis[N];
ll minn = 1e17 + 7, id;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m =read();
	for(int i = 1; i <= n; i++){
		ll x, y;
		cin>>x>> y;
		q.push({x,i});
		G[i].x = x;
		G[i].y = y;
		G[i].z = x + y;
		if(G[i].z < minn) {
			minn = G[i].z;
			id = i;
		}
	}
	//cout<< minn<<" "<<id<<"\n";
	//cout<<"\n";
	while(m >= 0){
		int idx = q.top().idx;
		int prize = q.top().prize;
		//cout<<m<<" "<<prize<<" "<<minn<<"\n";
		if(prize > minn / 2 || idx == id){
			ll k = m / minn;
			m %= minn; 
			ans+= 2 * k;
			if(m >= prize) {
				ans ++;
				m-=prize;
				vis[idx] ++;
				q.pop();
				if(vis[idx] % 2 == 1) q.push({G[idx].y, idx});
				else q.push({G[idx].x, idx});
			}else break;
		}else{
			m -= prize;
			if(m < 0) break;
			ans++;
			vis[idx] ++;
			q.pop();
			if(vis[idx] % 2 == 1) q.push({G[idx].y, idx});
			else q.push({G[idx].x, idx});
		}
		//cout<<"ans::   "<< ans<<"\n";
	}
	//cout<<m<<"\n";
	//if(m >= minn / 2) ans++;
	cout<< ans;
	return 0;
}
/*
 * 
 * 3 18
4 1
5 4
6 4
*/
