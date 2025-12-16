#include<algorithm>
#include<iostream>
#include<queue>
#define For(a,b,c) for(int a=b;a<=(c);++a)
using namespace std; typedef long long ll;
struct pr{int x,y;}a[100004];
int main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n; ll m; cin>>n>>m;
	For(i,1,n) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,[](const pr&u,const pr&v){return u.x<v.x;});
	int mi=2.1e9,ps=-1,mix=2.1e9;
	For(i,1,n) if(a[i].x+a[i].y<mi||a[i].x+a[i].y==mi&&a[i].x<mix)
	 mi=a[i].x+a[i].y,mix=a[i].x,ps=i;
// cerr<<ps<<", "<<a[ps].x<<", "<<a[ps].y<<"\n";
 if(a[ps].x<=a[ps].y){
		ll ans=0;
		For(i,1,ps-1){
			m-=a[i].x,++ans;
			if(m<0) return cout<<ans-1,0;
		}
		ans+=m/mi*2; m%=mi;
		priority_queue<int,vector<int>,greater<int> >q;
		q.push(a[ps].x);
		For(i,ps+1,n) q.push(a[i].x);
		while(q.size()){
			m-=q.top(),++ans; q.pop();
			if(m<0) return cout<<ans-1,0;
		}cout<<ans;
	}else{
		ll ans=0; int qs=0;
		For(i,1,ps) if(a[i].x<a[ps].y) qs=i;
//		For(i,1,qs) cerr<<a[i].x<<", "<<a[i].y<<"]\n";
		For(i,1,qs){
			m-=a[i].x,++ans;
			if(m<0) return cout<<ans-1,0;
		}
//  cerr<<ps<<", "<<mi<<", "<<ans<<", "<<m<<"\n";
		ans+=m/mi*2; m%=mi;
//  cerr<<ps<<", "<<mi<<", "<<ans<<", "<<m<<"\n";
//		For(i,qs+1, qs+10) cerr<<a[i].x<<", "<<a[i].y<<"]\n";
		ll sum=0,tt=0,ens=ans;
		For(i,qs+1,ps-1){
//			cerr<<a[i].x<<", "<<a[i].y<<"]\n";
			sum+=a[i].x,++tt;
			ens=max(ens,ans-(sum-m+mi-1)/mi*2+tt);
		}
		cout<<ens;
//		q.push(a[ps].x);
//		For(i,qs+1,n) q.push(a[i].x);
//		while(q.size()){
//			m-=q.top(),++ans; q.pop();
//			if(m<0) return cout<<ans-1,0;
//		}cout<<ans;
	}
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/

