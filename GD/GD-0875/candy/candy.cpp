#include<bits/stdc++.h>
using namespace std;
long long n,m,sum,minn=1e18,minid;
struct node{
	long long x,y,ans,id,z=0;
}a[222222];
bool cmp(node c,node d){
	return c.ans<d.ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		a[i].ans=a[i].x+a[i].y;
		if(a[i].ans<minn){
			minid=i;
			minn=a[i].ans;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=(minn/2)&&a[i].id!=minid){
			sum++;
			m-=a[i].x;
			a[i].z=1;
		}
	}
	sum+=(m/a[1].ans)*2;
	m-=(m/a[1].ans)*a[1].ans;
	for(int i=1;i<=n;i++){
		if((a[i].z==0&&a[i].x<=m)||(a[i].z==1&&a[i].y<=m)){
			sum++;
			break;
		}
	}
	cout<<sum;
	return 0;
}
