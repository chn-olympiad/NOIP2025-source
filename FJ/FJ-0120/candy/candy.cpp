#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
struct node{
	long long x,y;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,minx=1e18;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minx=min(minx,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	long long tot=m,ans=0;
	for(int i=0;i<=n;i++){
		if(i>0){
			tot-=a[i].x;
		}
		if(tot>=0){
			ans=max(ans,i+(tot/minx)*2);
		}
	}
	cout<<ans<<'\n';
	return 0;
}
