#include<iostream>
#include<cstdio>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
int n,m,x,y,ans1,ans2,ans3;
struct node{
	int x,y;
}a[100005];
bool cmp1(node a,node b){
	if(a.x+a.y!=b.x+b.y)return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i;
	cin>>n>>m;
	for(i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		ans1=max(ans1,2*(m/(a[i].x+a[i].y))+(m%(a[i].x+a[i].y)>a[i].x));
	}
	sort(a+1,a+n+1,cmp1);
	int mm=m;
	//--------ans2
	for(i=1;i<=n;i++){
		if(m<a[i].x+a[i].y)break;
		ans2+=2*(m/(a[i].x+a[i].y));
		m%=(a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp2);
	for(i=1;i<=n;i++){
		if(m<a[i].x)break;
		ans2++;
		m-=a[i].x;
	}
	//---------ans3
	m=mm;
	sort(a+1,a+n+1,cmp1);
	for(i=1;i<=n;i++){
		if(a[i].x<a[1].x){
			m-=a[i].x;
			int tmp=a[i].y;
			a[i].y=a[i].x;
			a[i].x=tmp;
			ans3++;
		}
	}
	for(i=1;i<=n;i++){
		if(m<a[i].x+a[i].y)break;
		ans3+=2*(m/(a[i].x+a[i].y));
		m%=(a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp2);
	for(i=1;i<=n;i++){
		if(m<a[i].x)break;
		ans3++;
		m-=a[i].x;
	}
	cout<<max(max(ans1,ans2),ans3);
}
