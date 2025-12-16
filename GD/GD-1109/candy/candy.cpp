#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,cnt,minn=1e18,a[100010][2],p;
double k;

struct node{
	int x,i,f;
	bool operator <(const node o)const{
		if(x==o.x) return a[i][1-f]>a[o.i][1-o.f];
		return x>o.x;
	}
};

priority_queue<node> q;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i <= n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]+a[i][1]<minn) minn=a[i][0]+a[i][1],p=i;
		else if(a[i][0]+a[i][1]==minn&&a[i][0]<a[p][0]) p=i;
	}
	for(int i = 1;i <= n;i++)q.push(node{a[i][0],i,0});
	while(q.size()>=2){
		node ed=q.top(),ed2;
		q.pop();
		ed2=q.top();
		q.pop();
		if(ed.x+ed2.x>=minn||ed.x+ed2.x>m){
			q.push(ed),q.push(ed2);
			break;
		}
		cnt+=2;
		m-=ed.x+ed2.x;
		ed.f=1-ed.f;
		ed2.f=1-ed2.f;
		ed.x=a[ed.i][ed.f];
		ed2.x=a[ed2.i][ed2.f];
		q.push(ed);
		q.push(ed2);
		if(!ed.f||!ed2.f) break;
	}
	cnt+=m/minn*2,m-=m/minn*minn;
	while(q.top().x<=m){
		node ed=q.top();
		q.pop();
		cnt++;
		m-=ed.x;
		ed.f=1-ed.f;
		ed.x=a[ed.i][ed.f];
		q.push(ed);
	}
	cout<<cnt<<'\n';
	return 0;
}
