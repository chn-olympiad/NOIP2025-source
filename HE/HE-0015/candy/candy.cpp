#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+100;
const ll inf=1e16;
int n;
ll m,w,x[N],y[N],minn=inf,ans;
priority_queue<ll,vector<ll>,greater<ll> >p,q;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);w=m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
		p.push(x[i]);
	}
	ll res=0;
	ans=max(ans,m/minn*2);
	while(!p.empty()){
		if(p.top()<=m){
			m-=p.top();
			p.pop();
			res++;
			ans=max(ans,res+m/minn*2);
		}
		else break;
	}
	cout<<ans;
}