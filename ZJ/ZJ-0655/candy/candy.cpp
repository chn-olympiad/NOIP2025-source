#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+10;

int a[MAXN][2];
int n;
ll m;

bool f[MAXN];
bool flagA=1,flagB=1;

ll ans;

struct node{
	int num;
	int val;
};

//priority_queue<node>q;
//
//bool operator < (const node &a,const node &b){
//	return a.val>b.val;
//}

void dfs(ll cnt,ll ret){
//	cout<<"dfs"<<cnt<<" "<<ret<<endl;
	for(int i=1;i<=n;i++){
		int cost=a[i][f[i]];
		if(ret>=cost){
			f[i]^=1;
			dfs(cnt+1,ret-cost);
			f[i]^=1;
		}
		else{
			ans=max(ans,cnt);
		}
	}
}

int main(){
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]!=a[i][1])flagA=0;
		if(a[i][0]<a[i][1])flagB=0;
	}
	
//	cout<<"flagA="<<flagA<<endl;
//	cout<<"flagB="<<flagB<<endl;
	
	if(flagA){
		int c=1;
		for(int i=2;i<=n;i++){
			if(a[i][0]<a[c][0]){
				c=i;
			}
		}
		ans=m/a[c][0];
		cout<<ans<<'\n';
		return 0;
	}
	if(flagB){
		int c=0;
		ll cost=INT_MAX;
		for(int i=1;i<=n;i++){
			if(a[i][0]+a[i][1]<cost){
				c=i;
				cost=a[i][0]+a[i][1];
			}
		}
		ans=(m/cost)*2;
		m-=(m/cost)*cost;
		
		c=1;
		for(int i=2;i<=n;i++){
			if(a[i][0]<a[c][0]){
				c=i;
			}
		}
		if(m>=a[c][0]){
			m-=a[c][0];
			ans++;
		}
		
		cout<<ans<<'\n';
		return 0;
		
	}
	
//	for(int i=1;i<=n;i++){
//		q.push({i,a[i][f[i]]});
//	}
//	node u=q.top();
//	q.pop();
//	int st=u.num;
//	int cost=u.val;
//	while(m>=cost){
//		cout<<st<<" "<<cost<<endl;
//		m-=cost;
//		ans++;
//		f[st]^=1;
//		q.push({st,a[st][f[st]]});
//		u=q.top();
//		st=u.num;
//		cost=u.val;
//	}

	int mcost=INT_MAX;
	for(int i=1;i<=n;i++){
		if(a[i][0]+a[i][1]<=mcost){
			mcost=a[i][0]+a[i][1];
		}
	}
	dfs(0,m);
	cout<<ans<<'\n';
	return 0;
}
