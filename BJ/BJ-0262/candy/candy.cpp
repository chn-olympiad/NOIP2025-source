#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+2;
int n,m,f[N],gmin,ans;
struct Candy{
	int x,y;
}c[N];
bool cmp(Candy c1,Candy c2){
	return c1.x<c2.x;
}
signed main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
	}
	sort(c+1,c+n+1,cmp);
	gmin=c[1].x+c[1].y;
	for(int i=1;i<=n;i++){
		f[i]=f[i-1]+c[i].x;
		gmin=min(gmin,c[i].x+c[i].y);
	}
	for(int i=0;i<=n;i++){
		ans=max(ans,i+2*((m-f[i])/gmin));
	}
	cout<<ans;
	return 0;
}
