/*
10 50
42 10
41 1
45 19
34 29
5 6
4 13
39 44
33 26
27 29
35 23
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;
int n,m,x[N],y[N],ans;
//priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >a,b;
priority_queue<int,vector<int>,greater<int> >a,b;
priority_queue<int>c;

void work(){
	while(!a.empty()||!b.empty()){
		int x=m+1,y=m+1;
		if(!a.empty()) x=a.top();//.first,ix=a.top().second;
		if(!b.empty()) y=b.top();//.first,iy=a.top().second;
		if(x>m&&y>m){
			while(!c.empty()){
				if(m+c.top()<x) break;
				ans++;
				m=m+c.top()-x;
				c.pop();
			}
			return;
		}
		if(x<=y*2&&x<=m){
			ans+=(m/x)*2;
			m%=x;
			a.pop();
			while(!c.empty()){
				if(m+c.top()<x) break;
				ans++;
				m=m+c.top()-x;
				c.pop();
			}
		}else{
			ans++;
			m-=y;
			c.push(y);
			b.pop();
		}
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
//		a.push({x[i]+y[i],i});
//		b.push({x[i],i});
		a.push(x[i]+y[i]);
		b.push(x[i]);
	}
	work();
	cout<<ans;
	return 0;
} 
