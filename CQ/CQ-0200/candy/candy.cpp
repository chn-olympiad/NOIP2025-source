#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
const int N=1e5+5;
bool vis[N];
int a[N][2];
struct node{
	int w;
	int id;
	bool operator < (const node& x)const{
		return w > x.w;
	}
};
priority_queue<node> q1,q2;
int minn=999999999999;
signed main(){ 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		q1.push({a[i][0],i});
		minn=min(minn,a[i][0]+a[i][1]);
	}
	int cnt=n;
	while(cnt>=2){
		node x=q1.top();
		q1.pop();
		node y=q1.top();
		q1.pop();
		cnt-=2;
		if(m<x.w+y.w)
			break ;
		if(x.w+y.w<minn){
			ans+=2;
			m-=x.w+y.w;
			vis[x.id]=1;
			vis[y.id]=1;
		}
	}
	for(int i=1;i<=n;i++)
		if(!vis[i])
			q2.push({a[i][0],i});
	int num=m/minn;
	ans+=num*2;
	m-=num*minn;
	while(!q2.empty()){
		node x=q2.top();
		q2.pop();
		if(x.w<=m){
			m-=x.w;
			ans++;
		}
		else 
			break ;
	}
	printf("%lld\n",ans);
	return 0;
}
