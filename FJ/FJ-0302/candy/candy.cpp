#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,ans;
struct candy{
	ll x,y;
}a[N];
struct tree{
	ll data,num;
}t[4*N];
bool cmp(tree u,tree v){
	if(u.data==v.data) return a[u.num].y<a[v.num].y;
	return u.data<v.data;
}
void build(ll id,ll l,ll r){
	if(l==r){
		t[id].data=a[l].x;
		t[id].num=l;
		return ;
	}
	ll mid=(l+r)/2;
	build(id*2,l,mid);
	build(id*2+1,mid+1,r);
	t[id]=min(t[id*2],t[id*2+1],cmp);
}
void update(ll id,ll l,ll r,ll k){
	if(l==r&&l==k){
		swap(a[k].x,a[k].y);
		t[id].data=a[k].x;
		return ;
	}
	ll mid=(l+r)/2;
	if(mid>=k) update(id*2,l,mid,k);
	if(mid<k) update(id*2+1,mid+1,r,k);
	t[id]=min(t[id*2],t[id*2+1],cmp);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i].x>>a[i].y;
	build(1,1,n);
	while(1){
		if(m<t[1].data) break;
		m-=t[1].data;
		ans++;
		update(1,1,n,t[1].num);
	}
	cout<<ans;
	return 0;
}
