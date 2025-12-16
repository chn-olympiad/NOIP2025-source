#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m,ans,maxx;
struct node{
	int x,y,h,id;
}a[N];
bool cmp1(node a,node b){
	if(a.h==b.h)return a.x<b.x;
	return a.h<b.h;
}
bool cmp2(node a,node b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].h=a[i].x+a[i].y;
		a[i].id=i; 
	}
	sort(a+1,a+1+n,cmp1);
	node d=a[1];
	ll y=m/d.h;
	ans+=y*2;
	maxx=ans;
	m-=y*d.h;
	int fl=0;
	sort(a+1,a+1+n,cmp2);
	ll cnt=0;
	for(int i=1;i<=n;i++){
		node s=a[i];
		int z;
		if(fl)z=d.x;
		else z=d.y;
		if(s.x<=m){
			m-=s.x;
			ans++;
			maxx=max(ans,maxx);
		}
		else if(s.x<=z+m){
			m+=z-s.x;
			fl=fl^1;
			cnt++;
			if(cnt==2*y)break;
		}
		else if(s.x<=d.x+d.y+m){
			m+=d.x+d.y-s.x;
			ans--;
			cnt+=2;
			if(cnt==2*y)break;
		}
		else break;
	}
	printf("%lld",maxx);
	return 0;
}
