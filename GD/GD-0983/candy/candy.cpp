#include<bits/stdc++.h>
#define rint register int
#define LL long long
using namespace std;
const int N=1e5+5;
int n,o=1;
struct _{
	LL x,y;
}a[N];
bool cmp(_ x,_ y){return x.x<y.x;}
LL m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(rint i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		if(a[o].x+a[o].y>a[i].x+a[i].y||(a[o].x+a[o].y==a[i].x+a[i].y&&a[o].x>a[i].x)) o=i;
	}
	swap(a[o].x,a[n].x),swap(a[o].y,a[n].y);
	sort(a+1,a+n,cmp);
	int i;
	for(i=1;i<n;++i){
		if(m<a[i].x) break;
		if(a[i].x>(a[n].x+a[n].y)/2) break;
		m-=a[i].x,ans++;
	}
	ans+=m/(a[n].x+a[n].y)*2;
	m%=a[n].x+a[n].y;
	if(m>=a[n].x) ans++,m-=a[n].x;
	if(m+a[i-1].x>=a[n].x+a[n].y) ans++;
	cout<<ans;
	return 0;
}
