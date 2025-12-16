#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const long long N=1e5+1000;
long long n,m,tolx,tolmin=1e9;

struct node{
	long long x,y,tol;
};
bool xcmp(node a,node b){
	return a.x<b.x;
} 
node cd[N];
long long ans=0;
void usual(){
	ans+=m/tolmin*2;
	m=m%tolmin;
	sort(cd+1,cd+1+n,xcmp);
	for (int i=1;i<=n;i++){
		ans++;
		m-=cd[i].x;
		if (m<0){
			ans--;
			return;
		}
	}
	
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (long long i=1;i<=n;i++){
		cin>>cd[i].x>>cd[i].y;
		cd[i].tol=cd[i].x+cd[i].y;
		tolmin=	min(cd[i].tol,tolmin); 
	}
	sort(cd+1,cd+1+n,xcmp);
	long long cnum=0,tolx=0;
	for (int i=1;i<=n;i++){
		if (tolx+cd[i].x<tolmin){
			tolx+=cd[i].x;
			cnum++;
		}
		else{
			break;
		}
	}
	while (cnum>=2){
		for (int i=1;i<=cnum;i++){
			long long tmp=cd[i].x;
			cd[i].x=cd[i].y;
			cd[i].y=tmp;
		}
		ans+=cnum;
		cnum=0;
		m-=tolx;
		tolx=0;
		sort(cd+1,cd+1+n,xcmp);
		for (int i=1;i<=n;i++){
		if (tolx+cd[i].x<tolmin){
			tolx+=cd[i].x;
			cnum++;
		}
		else{
			break;
		}
	}
	}
	usual();
	
	cout<<ans;
	return 0;
} 
