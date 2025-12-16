#include<bits/stdc++.h>
using namespace std;
long long n,m,qz[200009],ans;
struct awa{
	long long x,y;
}c[200009];
long long cmp(awa a,awa b){
	return a.x+a.y<b.x+b.y;
}
long long cmp2(awa a,awa b){
	return a.x<b.x;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
	}
	sort(c+1,c+1+n,cmp);
	sort(c+2,c+1+n,cmp2);
	//return ;
	for(int i=2;i<=n;i++) qz[i]=qz[i-1]+c[i].x;
	for(int i=1;i<=n;i++){
		long long k=m-qz[i],anss=i-1;
		long long p=k/(c[1].x+c[1].y);
		anss+=p*2;
		k-=p*(c[1].x+c[1].y);
		if(k>=c[1].x) anss++;
		ans=max(anss,ans);
	}
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	long long T=1;//cin>>T;
	while(T--) solve();
}