
#include<bits/stdc++.h> 
using namespace std;
#define int long long
constexpr int maxn = 2e5+10;
int X[maxn], Y[maxn];
int n, m;
struct node{
	int num, val, id;
	bool operator<(const node x) const{
		return (double)val / num < (double)x.val / x.num;
	}
};

node nd[maxn];
int cnt = 0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i = 1;i <= n;i++){
		cin>>X[i]>>Y[i];
		nd[++cnt] = {1,X[i],i};
		nd[++cnt] = {2,X[i] + Y[i],i};
	}
	sort(nd+1,nd+cnt+1);
	int ans = 0;
	for(int i = 1;i <= cnt;i++){
		node x = nd[i];
		if(x.num == 1){
			if(m < x.val) continue;
			m -= x.val;
			ans++;
		}
		else{
			if(m < x.val) continue;
			ans += (m / x.val) * 2;
			m %= x.val;
		}
	}
	cout<<ans<<endl;
	return 0;
}
