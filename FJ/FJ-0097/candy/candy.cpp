#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+50;
struct node{
	ll val,op;
}a[N];
bool cmp(node x,node y){
	ll val1=x.val,val2=y.val;
	if(!x.op)val1=val1*2;
	if(!y.op)val2=val2*2;
	return val1<val2;
}
ll n,m,ans;
int main(){
//	freopen("candy6.in","r",stdin);
//	freopen("ans.txt","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;cin>>x>>y;
		a[i]={x,0};
		a[i+n]={x+y,1};
	}sort(a+1,a+1+2*n,cmp);
	for(int i=1;i<=n*2;i++){
		if(a[i].op){
			if(m<a[i].val)continue;
			ans+=m/a[i].val*2;
			m%=a[i].val;
		}else if(m>=a[i].val){
			ans++;
			m-=a[i].val;
		}
	}
	cout<<ans;
	return 0;
}
