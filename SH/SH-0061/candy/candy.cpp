#include<bits/stdc++.h>
#define a first
#define b second
using namespace std;
typedef long long LL;
const int N=1e5+5;

int n;
LL m;
pair<LL,LL> p[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	pair<LL,LL> minp={1e18,1e18};
	for(int i=1; i<=n; i++){
		cin>>p[i].a>>p[i].b;
		if(p[i].a+p[i].b<minp.a+minp.b) minp=p[i];
	}
	
	sort(p+1,p+1+n);
	LL sum=m,res=0;
	for(int i=0; i<=n; i++){
		sum-=p[i].a;
		res=max(res,sum/(minp.a+minp.b)*2+i);
	}
	cout<<res;
	return 0;
}
