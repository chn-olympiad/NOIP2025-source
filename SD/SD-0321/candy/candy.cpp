#include <bits/stdc++.h>
using namespace std;

const int N=1e5+10;

int n,last;
long long m,sum;
long long a[N],b[N],minn=1e18+1,id;
bool vis[N];
struct node{
	int id;
	long long w;
	bool operator <(const node &x)const{
		return w>x.w;
	}
};
priority_queue<node> q;

int main (){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i] >> b[i];
		if(a[i]+b[i]<minn){
			id=i;
			minn=a[i]+b[i];
		}
		q.push({i,a[i]});
	}
	
	while(q.size()){
		node t=q.top();
		q.pop();
		if(t.id==id) continue;
		if(t.w<=minn/2&&t.w<=m) {
			m-=t.w;
			sum++;
			vis[t.id]=true;
			last=t.id;
		}
		else break;
	}
	
	sum+=m/minn*2;
	m=m%minn;
	if((m+a[last])/minn){
		sum++;
		m=m+a[last]-minn;
		vis[last]=false;
	}
	
	while(q.size()) q.pop();
	for(int i=1;i<=n;i++){
		if(vis[i]) q.push({i,b[i]});
		else q.push({i,a[i]});
	}
	while(q.size()){
		node t=q.top();
		if(t.w<=m) m-=t.w,sum++;
		else break;
	}
	
	cout << sum;
	
	return 0;
} 
