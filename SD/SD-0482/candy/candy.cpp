#include <bits/stdc++.h>
using namespace std;
long long n,m;
long long xx[100005],mn = INT_MAX,ans = 0,Ans = 0;

class Node{
	public:
		long long x = LLONG_MAX,y=LLONG_MAX,s=LLONG_MAX;
		friend bool operator <(const Node& a,const Node& b){
			if(a.x == b.x)return a.y < b.y;
			return a.x < b.x;
		}
};
Node node[100005];

int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> node[i].x >> node[i].y;
		node[i].s = node[i].x + node[i].y;
		mn = min(node[i].s,mn);
	}
	sort(node+1,node+1+n);
	
	long long mm = m;
	Ans = (mm / mn) - 1;
	Ans <<= 1;
	mm = mn + (mm % mn);
	int i = 1;
	while(i <= n){
		
		if(mm >= node[i].x){
			mm -= node[i].x;
			Ans++;
		}
		if(i!=n&&node[i].y >= node[i+1].x){
			i++;
			continue;
		}
		else{
			if(mm >= node[i].y){
				mm -= node[i].y;
				Ans++;
			}
			else break;
		}
	}
	
	
	
	
	long long c = mn / 2;
	for(int i = 1; i <= n; i++){
		if(node[i].x <= c){
			m -= node[i].x;
			ans++;
			swap(node[i].x,node[i].y);
		}
		else break;
	}
	sort(node+1,node+1+n);
	for(int i = 1; i <= n; i++){
		if(node[i].x <= c && node[i].x <= node[i+1].x){
			m -= node[i].x;
			ans++;
			swap(node[i].x,node[i].y);
		}
	}
	sort(node+1,node+1+n);
	for(int i = 1; i <= n; i++){
		if(node[i].x <= c && node[i].x <= node[i+1].x){
			m -= node[i].x;
			ans++;
			swap(node[i].x,node[i].y);
		}
	}
	
	ans += (long long)(m/mn) * 2;
	m %= mn;
	
	sort(node+1,node+1+n);
	for(int i = 1; i <= n; i++){
		while(node[i].x <= m && node[i].x <= node[i+1].x&&node[i].s <= node[i+1].s){
			m -= node[i].x;
			ans++;
			swap(node[i].x,node[i].y);
		}
	}
	sort(node+1,node+1+n);
	for(int i = 1; i <= n; i++){
		while(node[i].x <= m && node[i].x <= node[i+1].x&&node[i].s <= node[i+1].s){
			m -= node[i].x;
			ans++;
			swap(node[i].x,node[i].y);
		}
	}
	
	
	
	
	
	cout << max(ans,Ans);
	return 0;
}
