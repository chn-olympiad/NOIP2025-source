#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007
#define N 100010
#define x first
#define y second
ll n,m,ans;
ll w[N][2];
struct wkh{
	ll v,num,id;
	bool cnt;
	friend bool operator <(wkh x,wkh y){
		return x.v>y.v;
	}
};
priority_queue<wkh> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>w[i][0]>>w[i][1];
		q.push((wkh){2*w[i][0],1,i,0});
		q.push((wkh){w[i][0]+w[i][1],2,i,0});
	}
	while(!q.empty()){
		wkh now=q.top();
		q.pop();
		if(now.num==1){
			if(m<now.v/2) break;
			m-=now.v/2;
			ans++;
			q.push((wkh){2*w[now.id][now.cnt^1],1,now.id,now.cnt^1});
		}
		else{
			ans+=2*m/now.v;
			break;
		}
	}
	printf("%lld ",ans);
	return 0;
}//贪心取最小值 
