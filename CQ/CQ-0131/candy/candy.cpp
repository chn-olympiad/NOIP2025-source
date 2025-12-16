#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define debug(x) cerr<<#x<<':'<<x<<endl
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=1e5+5;
int n,m;
int x[N],y[N];
bool vis[N];
int mi=1e18;
struct node{
	int x,y,id;
	bool operator < (const node &k) const{
		if(x==k.x) return y>k.y;
		else return x>k.x;
	}
};
int calc(int i){
	int ans=i*2,now=mi*i;
	priority_queue<node> q;
	for(int i=1;i<=n;i++) q.push({x[i],y[i],i});
	while(1){
		node cur=q.top();
		q.pop();
		if(now+cur.x>m) break;
		now+=cur.x,ans++;
		q.push({cur.y,cur.x,cur.id});
	}
	return ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
//	n=1e5,m=1e18;
	int all=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		all+=x[i],all+=y[i];
//		x[i]=y[i]=1;
		mi=min(mi,x[i]+y[i]);
	}
	priority_queue<node> q;
	for(int i=1;i<=n;i++) q.push({x[i],y[i],i});
	int now=0,ans=0;
	int tot=m/mi;
	int l=tot,r=tot;
	while(l>0){
		if(l*mi+all<m) break;
		l--;
	}
	while(l<r){
		int m1=l+(r-l)/3,m2=r-(r-l)/3;
		if(calc(m1)>calc(m2)) r=m2-1;
		else l=m1+1;
	}
	cout<<calc(l);
	return 0;
}
