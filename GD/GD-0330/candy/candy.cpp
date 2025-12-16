#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
struct node{
	ll xx,yy;
}a[N];
int n,id;
ll m,mn=1e18,ans,mx,b[N],cnt;
bool cmp(node x,node y){
	return x.xx<y.xx;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].xx>>a[i].yy;
		if(mn>a[i].xx+a[i].yy) mn=a[i].xx+a[i].yy,mx=a[i].xx,id=i;
		else if(mn==a[i].xx+a[i].yy&&a[i].xx>mx) mx=a[i].xx,id=i;
	}
	a[id].xx=1e18+5; id=1;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<n;i+=2){
		if(m<a[i].xx+a[i+1].xx){id=i; break;}
		if(a[i].xx+a[i+1].xx<mn){
			m-=(a[i].xx+a[i+1].xx); ans+=2ll;
		}
		else{id=i; break;}
	}
	for(int i=id;i<n;i++) b[++cnt]=a[i].xx;
	b[++cnt]=mx; sort(b+1,b+cnt+1);
	ans+=(ll)(m/mn)*2ll; m%=mn;
	for(int i=1;i<=cnt;i++){
		if(m<b[i]) break;
		m-=b[i]; ++ans;
	}
	cout<<ans;
	return 0;
}
