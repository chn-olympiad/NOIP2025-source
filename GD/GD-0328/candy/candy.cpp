#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,p,s[100005];
struct node{
	long long x,y;
}a[100005];
bool cmp(node aa,node bb){
	if(aa.x+aa.y!=bb.x+bb.y)return aa.x+aa.y<bb.x+bb.y;
	else return aa.x<bb.x;
}
bool cmp2(node aa,node bb){
	return aa.x<bb.x;
}
long long check(long long t){
	long long res=0;
	if(t<=p)return s[t];
	else{
		long long k=(t-p+1)/2ll;
		res=k*(x+y);
		if((t-p)&1)res+=s[p-1];
		else res+=s[p];
	}
	return res;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	x=a[1].x,y=a[1].y;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i].x;
	for(int i=1;i<n;i++){
		if(a[i].x+a[i+1].x>=x+y){
			p=i;break;
		}
	}
	long long l=0,r=m/(x+y)*2+1e6;
	while(l<=r){
		long long mid=(l+r)/2ll;
		if(check(mid)<=m)l=mid+1ll;
		else r=mid-1ll;
	}
	cout<<r;
	return 0;
}
