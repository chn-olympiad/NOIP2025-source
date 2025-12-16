#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,sum[N],ans,b[N];
struct node{
	ll x,y,w;
}a[N];
bool cmp(node x,node y){
	return (x.w<y.w)||(x.w==y.w&&x.x<y.x);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].w=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=2;i<=n;i++) b[i]=a[i].x;
	sort(b+2,b+1+n);
	for(int i=2;i<=n;i++){
		sum[i]=sum[i-1]+b[i];
	}
	for(int i=1;i<=n;i++){
		ll res=0,tmp=m;
		if(sum[i]<=tmp){
			res+=i-1,tmp-=sum[i];
			res+=(tmp/a[1].w)*2;
			tmp-=(tmp/a[1].w)*a[1].w;
			if(tmp>=a[1].x) res++;
			ans=max(ans,res);
		}else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
