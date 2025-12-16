#include<bits/stdc++.h>
using namespace std;
const int N=1e5+4;
int n,k=0x7fffffff;
long long m,ans;
struct E{
	int x,y;
	bool operator<(const E &o)const{
		return x<o.x;
	}
} a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		k=min(k,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		if(m<a[i].x)break;
		m-=a[i].x;
		ans=max(ans,m/k*2+i);
	}
	cout<<ans;
}
