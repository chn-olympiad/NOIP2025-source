#include <bits/stdc++.h>

using namespace std;

const int N=1e5+5;
typedef long long ll;
struct node{
	ll sum,a[4],id;
}c[N];
ll n,m;
bool cmp1(node x,node y){
	if(x.sum!=y.sum) return x.sum<y.sum;
	return x.a[1]<y.a[1];
}
bool cmp2(node x,node y){
	return x.a[1]<y.a[1];
}
void solve(){
	sort(c+1,c+1+n,cmp1);
	ll id=c[1].id,s=c[1].sum,a[4];
	a[1]=c[1].a[1],a[2]=c[1].a[2];
	ll ans=m/s,ls=m%s,t=1;
	ans*=2;
	if(ls>=a[1]){
		ls-=a[1];
		t=2;
		ans++;
	}
	sort(c+1,c+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(id==c[i].id) continue;
		if(ls>=c[i].a[1]){
			ans++;
			ls-=c[i].a[1];
		}else if(c[i].a[1]<=a[t%2+1] && a[t]>a[t%2+1]){
			ls=ls+a[t%2+1]-c[i].a[1];
			t=t%2+1;
		}else if(i!=n && c[i].a[1]+c[i+1].a[1]<s){
			i++;
			ls=ls+s-c[i].a[1]-c[i+1].a[1];
		}
		while(ls>=a[t]){
			ls-=a[t];
			t=t%2+1;
			ans++;
		}
	}
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a[1]>>c[i].a[2];
		c[i].sum=c[i].a[1]+c[i].a[2];
		c[i].id=i;
	}
	solve();
	return 0;
}
