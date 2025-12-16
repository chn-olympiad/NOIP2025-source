#include<bits/stdc++.h>
#define int long long
using namespace std;
struct o{
	int x,y;
}a[200005];
bool cmp(o a,o b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(o a,o b){
	return a.x<b.x;
}
int b[200005];
int tot=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmp2);
	int a1=0,a2=0;
	for(int i=2;i<=n;i++){
		++tot;
		b[tot]=b[tot-1]+a[i].x;
	}
	int sum=0;
	int ans=0;
	ans=m/(a[1].x+a[1].y)*2;
	if(m%(a[1].x+a[1].y)>=a[1].x)ans++;
	for(int i=1;i<n;i++){
		sum+=a[i+1].x;
		int h=0;
		int yu=m-sum;
		if(yu<0)break;
		h=i;
		h+=yu/(a[1].x+a[1].y)*2;
		if(yu%(a[1].x+a[1].y)>=a[1].x)h++;
		ans=max(ans,h);
	}
	cout<<ans;
	return 0;
}
/*
3 
3 8
5 100
6 100

*/