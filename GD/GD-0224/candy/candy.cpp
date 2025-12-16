#include<bits/stdc++.h>
using namespace std;
long long n,m,l,r,p,q,i;
struct T{long long x,y;}t[100005];
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=0;i<n;i++)cin>>t[i].x>>t[i].y;
	sort(t,t+n,[](T a,T b){return a.x<b.x;});
	l=m;
	for(i=0;i<n;i++){
		if(t[i].x+t[i].y<t[p].x+t[p].y)p=i;
		if(l>=t[i].x){
			l-=t[i].x;
			r++;
		}
	}
	swap(t[0],t[p]);
	r=max(r,m/(t[0].x+t[0].y)*2+(m%(t[0].x+t[0].y)>=t[0].x));
	sort(t+1,t+n,[](T a,T b){return a.x<b.x;});
	for(i=1;i<n;i++){
		q+=t[i].x;
		if(m>=q)r=max(r,i+(m-q)/(t[0].x+t[0].y)*2+((m-q)%(t[0].x+t[0].y)>=t[0].x));
	}
	return cout<<r,0;
}
/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/
