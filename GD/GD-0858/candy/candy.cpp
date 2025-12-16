#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<double,int> pii;
const int N=1e5+10;
ll m;
int n;
struct stu{
	int x,y;
	double av;//average 
}a[N];
priority_queue<pii,vector<pii>,greater<pii> > q;
int ans;
int minx=INT_MAX;
bool cmp(stu p1,stu p2){
	return p1.x<p2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minx=min(minx,min(a[i].x,a[i].y));
		a[i].av=(a[i].x+a[i].y)*0.5;
		q.push({a[i].x,i});
		if(a[i].x!=a[i].y&&a[i].x!=a[i].av&&a[i].y!=a[i].av) q.push({a[i].av,i});
		else a[i].av=-1;
	}
	while(m>=minx){
		pii tmp=q.top();
		q.pop();
		int i=tmp.second;
		if(tmp.first==a[i].av){
			if(m-a[i].av*2<0){
				continue;
			} 
			m-=a[i].av*2;
			ans+=2;
			q.push({a[i].av,i});
			continue;
		}
		if(m-tmp.first>=0)  m-=tmp.first;
		else break;
		ans++;
		swap(a[i].x,a[i].y);
		q.push({a[i].x,i});
	}
	
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1 


*/

