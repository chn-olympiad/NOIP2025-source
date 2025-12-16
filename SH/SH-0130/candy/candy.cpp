#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,a[N][2],id=1,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]+a[i][1]<a[id][0]+a[id][1])id=i;
	}
	int mx=max(a[id][0],a[id][1]);
	int mn=min(a[id][0],a[id][1]);
	int sum=mx+mn;
	priority_queue<int> q;
	for(int i=1;i<=n;i++){
		if(i==id||a[i][0]>=mx)continue;
		else if(a[i][0]<mn){
			ans++;
			m-=a[i][0];
		}
		else q.push(-a[i][0]);
	}
	int u,v;
	while(q.size()){
		u=-q.top();q.pop();
		v=-q.top();q.pop();
		if(u+v<sum){
			ans+=2;
			m-=u+v;
		}
		else break;
	}
	ans+=m/sum*2;
	m%=sum;
	if(m>min(a[id][0],u)){
		m-=min(a[id][0],u);
		ans++;
	}
	if(m>max(a[id][0],u)){
		m-=max(a[id][0],u);
		ans++;
	}
	cout<<ans;
	return 0;
}
