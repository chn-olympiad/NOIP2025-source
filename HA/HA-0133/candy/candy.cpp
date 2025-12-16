#include<bits/stdc++.h>
#define N 200009
#define ll long long
#define ls p<<1
#define rs p<<1|1
using namespace std;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

ll n,m,ans,ans1,ans2;
ll vis[N];
struct llt{
	ll j,o,sum;
}e[N],minn,E[N];
 
bool cmp(llt x,llt y){
	return x.j<y.j;
}
bool cmp1(llt x,llt y){
	if(x.sum==y.sum) return x.j<y.j;
	return x.sum<y.sum;
}
ll solve(){
	ll anss=0,M=m;
	sort(E+1,E+n+1,cmp1);
	ll maxn=E[1].sum;
	anss+=(M/maxn)*2;
	M%=maxn;
	priority_queue<pair<ll,pair<ll,ll> > > q;
	for(ll i=1;i<=n;i++)
		q.push({-E[i].j,{1,i}});
	while(!q.empty()&&M+q.top().first>=0){
		M+=q.top().first;
		anss++;
		ll t=q.top().second.second;
		bool f=q.top().second.first; 
		q.pop();
		if(f)
			q.push({-E[t].o,{0,t}});
		else
			q.push({-E[t].j,{1,t}});
	}
	return anss;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	minn.sum=1e9;
	for(ll i=1;i<=n;i++){
		e[i].j=read(),e[i].o=read();
		e[i].sum=e[i].j+e[i].o;
		if(minn.sum>e[i].sum)minn=e[i];
	}
	for(ll i=1;i<=n;i++)E[i]=e[i];
	ans2=solve();
	sort(e+1,e+n+1,cmp);
	if(m%minn.sum==0) ans1=m/minn.sum*2;
	ll t,tt;
	for(t=1;t<=n;t++){
		if(e[t].sum==minn.sum&&e[t].o==minn.o&&e[t].j==minn.j)break;
		ans++;
		m-=e[t].j;
		vis[t]=1;
	}
	ans+=(m/minn.sum)*2;
	m%=minn.sum;
	priority_queue<pair<ll,pair<ll,ll> > > q;
	for(int i=1;i<=n;i++){
		if(vis[i]) q.push({-e[i].o,{0,i}});
		else q.push({-e[i].j,{1,i}});
	}
	while(!q.empty()&&m+q.top().first>=0){
		ans++;
		m+=q.top().first;
		t=q.top().second.first;
		tt=q.top().second.second;
		q.pop();
		if(t) q.push({-e[tt].o,{0,tt}});
		else  q.push({-e[tt].j,{1,tt}});
	}
	cout<<max(ans1,max(ans,ans2))<<endl;
	return 0;
} 
