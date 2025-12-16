#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m;
struct node{
	long long x,y,val,id;
}a[N];
bool cmp(node a,node b){
	if(a.val==b.val){
		return a.x<b.x;
	}
	return a.val<b.val;
}
bool cmp1(node a,node b){
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].val=a[i].x+a[i].y; 
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	node tmp=a[1];
	sort(a+1,a+n+1,cmp1);
	long long ans=m/tmp.val*2;
	if(m%tmp.val>=tmp.x){
		ans++;
	}
	long long res=m;
	long long use=0;
	for(int i=1;i<=n;i++){
		if(res>=a[i].x){
			if(a[i].id==tmp.id)continue;
			use++;
			res-=a[i].x;
			long long now=use+res/tmp.val*2;
			if(res%tmp.val>=tmp.x)now++;
			ans=max(ans,now);
		}
		else {
			break;
		}
	}
	cout<<ans<<'\n';
	return 0;
 } 
