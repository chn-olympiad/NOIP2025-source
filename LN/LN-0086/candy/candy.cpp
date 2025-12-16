#include<bits/stdc++.h>
using namespace std;
const int N=1e9+10;
const int M=1e5+10;
struct cand{
	int x[2],tw;
	int ind=0;
}a[M];
int n,m,minn=1e9+10,ans=0;
bool cmpx1(cand l,cand ll){
	return l.x[0]<ll.x[0];
}
bool cmptw(cand l,cand ll){
	return l.tw<ll.tw;
}
bool cmpp(cand l,cand ll){
	return l.x[l.ind]<ll.x[ll.ind];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].x[0]>>a[i].x[1];
		a[i].tw=a[i].x[0]+a[i].x[1];
		minn=min(minn,a[i].tw);
	}
	minn/=2;
	sort(a,a+n,cmpx1);
	for(int i=0;i<n;i++){
		if(a[i].x[0]>minn) break;
		if(m<a[i].x[0]) break;
		m-=a[i].x[0];
		a[i].ind=1;
		ans++;
	}
	sort(a,a+n,cmptw);
	int buy=m/a[0].tw;
	buy*=2;
	ans+=buy;
	m%=a[0].tw;
	while(1){
		sort(a,a+n,cmpp);
		if(m<a[0].x[a[0].ind]) break;
		m-=a[0].x[a[0].ind];
		a[0].ind+=1;
		a[0].ind%=2;
		ans++;
	}
	
	cout<<ans<<endl;
	return 0;
}
