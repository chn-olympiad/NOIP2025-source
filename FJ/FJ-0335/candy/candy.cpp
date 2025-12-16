#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,y;
}c[100010];
int n;
long long m;
bool cmp1(node a,node b){
	if(a.x+a.y!=b.x+b.y)return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n;
	cin>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
	}
	sort(c+1,c+n+1,cmp1);
	long long mods=c[1].x+c[1].y;
	sort(c+2,c+n+1,cmp2);
	long long sum=0,tot;
	for(int i=2;i<=n;i++){
		sum+=c[i].x;
		tot=2*((m-sum)/mods)+i-1;
		if((m-sum)%mods>=c[1].x)tot++;
		if(tot>ans)ans=tot;
	}
	tot=2*(m/mods);
	if(m%mods>=c[1].x)tot++;
	if(tot>ans)ans=tot;
	cout<<ans;
	return 0;
}
