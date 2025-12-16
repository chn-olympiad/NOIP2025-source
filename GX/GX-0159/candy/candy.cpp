#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node{
	int x,y,i;
}a[100005];
bool cmp(node x,node y){
	if((x.x+x.y)==(y.x+y.y)) return x.x>y.x;
	return (x.x+x.y)<(y.x+y.y);
}
bool ccp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)a[i].i=i;
	double o=a[1].x+a[1].y;
	ans=m/o*2;
	sort(a+1,a+n+1,ccp);
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		long long p=m/o;
		p*=2;
		ans=max(ans,p+i);
	}cout<<ans;
    return 0;
}
