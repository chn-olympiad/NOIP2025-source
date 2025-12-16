#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 1e12
const int N=1e6+5;

ll n,m,f[N],minn,ans;

struct edge {
	ll x;
	ll y;
	ll sum;
} p[N];

struct node {
	ll cnt;
	ll id;
	bool operator<(const node &a)const {
		return a.cnt<cnt;
	}
};

priority_queue<node> q;

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=INF;
	for(int i=1; i<=n; i++) {
		f[i]=1;
	}
	for(int i=1; i<=n; i++) {
		cin>>p[i].x>>p[i].y;
		p[i].sum=p[i].x+p[i].y;
		minn=min(minn,p[i].sum);
		q.push({p[i].x,i});
	}
	while(m>0) {
		ll top1=q.top().cnt;
		ll id1=q.top().id;
		q.pop();
		ll top2=q.top().cnt;
		ll id2=q.top().id;
		q.pop();
		if((top1+top2)<minn) {
			if(m>=(top1+top2)) {
				m-=(top1+top2);
				ans+=2;
				f[id1]=(f[id1]+1)%2;
				f[id2]=(f[id2]+1)%2;
				if(f[id1]==0) {
					q.push({p[id1].y,id1});
				} else {
					q.push({p[id1].x,id1});
				}
				if(f[id2]==0) {
					q.push({p[id2].y,id2});
				} else {
					q.push({p[id2].x,id2});
				}
			} else {
				if(m>=top1) {
					m-=top1;
					ans+=1;
					break;
				} else {
					break;
				}
			}
		} else {
			if(m>=minn) {
				m-=minn;
				ans+=2;
				if(f[id1]==0) {
					q.push({p[id1].y,id1});
				} else {
					q.push({p[id1].x,id1});
				}
				if(f[id2]==0) {
					q.push({p[id2].y,id2});
				} else {
					q.push({p[id2].x,id2});
				}
			} else {
				if(m>=top1) {
					m-=top1;
					ans+=1;
					break;
				}
			    else {
					break;
				}
			}
		}
	}
	cout<<ans;
}