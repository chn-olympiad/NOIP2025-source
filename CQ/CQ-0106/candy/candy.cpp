#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll n,m,ans=0;
ll sum[N];
struct node{
	ll x,y,id;
}a[N],b[N];
bool cmp1(node p,node q){
	return p.x+p.y<q.x+q.y;
}
bool cmp2(node p,node q){
	return p.x<q.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		b[i]=a[i];
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	ll rev=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+b[i].x;
		if(b[i].id==a[1].id) rev=i;
	}
	for(int i=0;i<=n;i++){
		if(m<sum[i]) break;
		ll last=m-sum[i],tmp=i;
		if(rev<=i){
			if(last>=a[1].y){
				last-=a[1].y;
				tmp++;
			}
		}
		tmp=tmp+last/(a[1].x+a[1].y)*2;
		last=last-last/(a[1].x+a[1].y)*(a[1].x+a[1].y);
		ll l=i+1,r=n,record=i;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(sum[mid]-sum[i]<=last) record=mid,l=mid+1;
			else r=mid-1;
		}
		tmp=tmp+record-i;
		ans=max(ans,tmp);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
