#include <bits/stdc++.h>
using namespace std;
struct node{
	long long x,y;
	long long sum;
};
node a[100020];
bool cmp1(node p,node q){
	return p.sum<q.sum;
}
bool cmp2(node p,node q){
	return p.x<q.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	node c=a[1];
	sort(a+1,a+n+1,cmp2);
	long long ans=0;
	int t;
	for (int i=1;i<=n;i++){
		if (a[i].x==c.x&&a[i].y==c.y){
			t=i;
			break;
		}
		if (a[i].x<=c.y&&a[i].x<=c.x){
			ans++;
			m=m-a[i].x;
		}
		else {
			t=i;
			break;
		}
	}
	ans=ans+(m/c.sum*2);
	m=m%c.sum;
	for (int i=t;i<=n;i++){
		if (m<=0) break;
		if (a[i].x<=m){
			ans++;
			m=m-a[i].x;
		}
	}
	for (int i=1;i<t;i++){
		if (m<=0) break;
		if (a[i].y<=m){
			ans++;
			m=m-a[i].y;
		}
	}
	cout<<ans<<endl;
	return 0;
}
