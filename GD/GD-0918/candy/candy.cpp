#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstdio>
using namespace std;
typedef long long ll;
struct cd{
	ll x,y,sum,id,sum1;
}a[200005];
bool k[200005];
ll n,m,ans=0,idex=0,o1,o2,maxn=1e18;
bool cmpx(cd a,cd b){
	return a.x<b.x;
}
ll work(){
	for(int i=1;i<=n;++i){
		if(m<0)return ans-1;
		bool fl=0;
		if(a[i].x<=max(o2,o1)){
			m-=a[i].x;
			ans++;
			fl=1;
//			cout<<a[i].x<<" ";
		}
		if(a[i].y<=max(o1,o2) && fl){
			m-=a[i].y;
			ans++;
		}
	}
//	cout<<o1<<" "<<o2<<"\n";
	ll o=m/maxn;
	m-=o*maxn;
	ans+=o*2;
	if(m>=min(o1,o2))ans++;
	if(m<0)ans--;
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if(maxn>a[i].sum)maxn=min(maxn,a[i].sum),o1=a[i].x,o2=a[i].y;
	}
//	cout<<maxn<<"\n"<<"\n";
	sort(a+1,a+1+n,cmpx);
	cout<<work();
	return 0;
} 
