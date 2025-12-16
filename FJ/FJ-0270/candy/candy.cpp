#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
struct node {
	int x,y,z;
}a[100005];
bool cmp(node a,node b){
		return a.x<b.x;
}
int ans1;
main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int ans=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		ans=min(ans,a[i].z);
	}
	sort(a+1,a+1+n,cmp);
	int num=0;
	int i;
	for(i=0;i<=n;i++){
		num+=a[i].x;
		ans1=max(((m-num)/ans)*2+i,ans1);
	}
	cout<<ans1;
	
 } 
