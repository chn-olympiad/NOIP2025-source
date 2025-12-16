#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
unsigned long long m,k,ans;
long long x[N],y[N];
int n;
long long MIN = 2*1e9 + 10;
struct cmp{
	bool operator()(const pair<long long,long long>& a,const pair<long long,long long>& b){
		if(a.first == b.first)return a.second > b.second;
		else return a.first > b.first;
	}
};
priority_queue<pair<long long,long long>,vector<pair<long long,long long> >,cmp> candy;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		candy.push({x[i],y[i]});
		MIN = min(MIN,x[i] + y[i]);
	}
	k = 0;
	ans = 0;
	while(k <= m){
		if(k + MIN <= m){
			k += MIN;
			ans += 2;
		}
		else break;
	}
	while(k <= m){
		pair<long long,long long> cur = candy.top();
		if(k + cur.first > m)break;
		ans++;
		k += cur.first;
		swap(cur.first,cur.second);
		candy.pop();
		candy.push(cur);
	}
	cout<<ans;
	
	return 0;
}
