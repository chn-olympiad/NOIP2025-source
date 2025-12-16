#include<algorithm>
#include<iostream>
#include<cstdio>
#include<queue>
using ll=long long;
using namespace std;
struct info{
	int x,y;
	bool operator <(const info &rhs)const{
		return x+y<rhs.x+rhs.y;
	}
}a[100010];
bool cmp(info p1,info p2){
	return p1.x<p2.x;
}
ll sx[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m,ans=0,psum=0;
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1);psum=(a[1].x+a[1].y);
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;++i)sx[i]=sx[i-1]+a[i].x;
	sx[0]=0;
	for(int i=0;i<=n;++i){
		if(sx[i]>m)break;
		ans=max(ans,i+(m-sx[i])/psum*2);
	}
	cout<<ans;
	return 0;
}

