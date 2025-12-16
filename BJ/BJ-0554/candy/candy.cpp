#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
long long n,tot,m,ans;
struct node{
	long long price,cnt;
}a[N*2];
bool cmp(node x,node y){
	if(x.price*y.cnt==y.price*x.cnt) return x.price<y.price;
	return x.price*y.cnt<y.price*x.cnt;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		a[++tot]=node{x+y,2};
		a[++tot]=node{x,1};
	}
	sort(a+1,a+tot+1,cmp);
	for(int i=1;i<=tot;i++){
		if(m<a[i].price) continue;
		if(a[i].cnt==1) ans++,m-=a[i].price;
		else ans+=2*(m/a[i].price),m%=a[i].price;
	}
	cout<<ans;
	return 0;
}
