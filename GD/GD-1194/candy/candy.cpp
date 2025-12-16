#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
using namespace std;
const int N=1e5+8;
int n;
long long m,ans=0;
struct node{
	long long x,y,z;
} a[N];
bool cmp(node gp,node gq){return gp.x<gq.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >>n>>m;
	for (int i=1;i<=n;++i){
		cin >>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	}
	long long minn=1e18;
	for (int i=1;i<=n;++i){
		minn=min(minn,a[i].z);
	}
	ans=m/minn*2;
	m%=minn;
	sort(a+1,a+1+n,cmp);
	int rp=1,cnt=0;
	while (m>=a[rp].x&&rp<=n){
		m-=a[rp].x;
		++cnt;
		rp++;
	}
	for (;ans>0;){
		int op=0;
		m+=minn;
		while (m>=a[rp].x&&rp<=n){
			m-=a[rp].x;
			++op;
			rp++;
		}
		if (op<2) break;
		cnt+=op;
		ans-=2;
	}
	cout <<ans+cnt;
	return 0;
}
