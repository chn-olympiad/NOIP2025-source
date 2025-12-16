#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pb(x) push_back(x)
using namespace std;
mt19937_64 rd(time(0));
const ll N=1e6+5;
ll qq,sum[N],a[N],f[N],kai[N];
int n;
struct node{
	ll w;
}t[N];
void build(ll p,ll l,ll r){
	if(l==r){
		t[p].w=sum[l];return;
	}
	ll mid=(l+r)/2;
	build(p*2,l,mid);build(p*2+1,mid+1,r);
	t[p].w=max(t[p*2].w,t[p*2+1].w);
}
ll ask(ll p,ll l,ll r,ll l1,ll r1){
	//if(p)printf("%lld\n",p);
	if(l>=l1&&r<=r1)return t[p].w;
	ll mid=(l+r)/2,sum=-10000000000000;
	if(l1<=mid)sum=ask(p*2,l,mid,l1,r1);
	if(r1>mid)sum=max(sum,ask(p*2+1,mid+1,r,l1,r1));
	return sum;
}
deque<ll> q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>qq;
	build(1,1,n);
	while(qq--){
		int l,r;
		cin>>l>>r;unsigned ll ans=0;
		if(l==r){
			for(int i=1;i<=n;i++){
				kai[i]=0;
				if(i+l-1>n)break;
				kai[i]=sum[i+l-1]-sum[i-1];
			}
			for(int i=1;i<=n;i++){
				if(i+l-1<=n){
					while(q.size()&&kai[q.back()]<kai[i])q.pop_back();
					q.push_back(i);
				}
				while(q.size()&&q.front()<i-l+1)q.pop_front();
				if(q.size()){
					f[i]=kai[q.front()];
					unsigned ll oo=(unsigned ll)i*f[i];
					ans^=oo;
				}
			}
			while(q.size())q.pop_back();
			cout<<ans<<endl;continue;
		}
		for(int i=1;i<=n;i++){
			f[i]=-100000000000;
			for(int j=max(1,i-r+1);j<=i;j++){
				if(j+l-1>n)break;
				ll rr=max(j+l-1,i);
				ll now=sum[rr]-sum[j-1];
				ll yu=min(j+r-1,n);
				f[i]=max(f[i],now+ask(1,1,n,rr,yu)-sum[rr]);
			}
			unsigned ll oo=(unsigned ll)i*f[i];
			ans^=oo;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 1
3 3
4 4
*/
