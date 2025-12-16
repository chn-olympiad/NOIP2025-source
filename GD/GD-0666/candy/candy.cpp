#include<bits/stdc++.h>>
using namespace std;
struct dd{
	long long h,s;
	bool operator <(const dd&x) const
	{
		return h>x.h;
	}
}d[100005];
long long ans=0;
priority_queue<dd> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long mn=-1;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		if(mn==-1){
			mn=x+y;
		}else{
			mn=min(x+y,mn);
		}
		q.push((dd){x,x+y});
	}
	dd x=q.top();
	q.pop();
	dd y=q.top();
	q.pop();
	while(m>=x.h+y.h){
		if(mn>x.h+y.h){
			ans+=2;
			m-=x.h+y.h;
			q.push((dd){x.s-x.h,x.s});
			q.push((dd){y.s-y.h,y.s});
		}else if(mn==x.h+y.h){
			if(x.s-x.h<x.h || y.s-y.h<y.h){
				ans+=2;
				m-=x.h+y.h;
				q.push((dd){x.s-x.h,x.s});
				q.push((dd){y.s-y.h,y.s});
			}else{
				q.push((dd){x.h,x.s});
				q.push((dd){y.h,y.s});
				break;
			}
		}else{
			q.push((dd){x.h,x.s});
			q.push((dd){y.h,y.s});
			break;
		}
		x=q.top();
		q.pop();
		y=q.top();
		q.pop();
	}
	ans+=m/mn*2;
	m=m%mn;
	x=q.top();
	while(m>=x.h){
		ans++;
		m-=x.h;
		q.pop();
		x=q.top();
	}
	cout<<ans;
	return 0;
	
}
