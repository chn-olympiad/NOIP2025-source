#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m;

struct C{
	int x,y,s;
}a[100005];

struct Price{
	int p,flag,t;
	bool operator < (const Price &x)const{
		return x.p<p;
	}
};

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	priority_queue<Price>h;
	for(int i=1;i<=n;i++) {
		cin >> a[i].x >> a[i].y;
		a[i].s=a[i].x+a[i].y;
		a[i].x*=2,a[i].y*=2;
		h.push({a[i].x,0,i});
		h.push({a[i].s,2,i});
	}
	m*=2;
	int ans=0;
	while(!h.empty()){
		Price c=h.top(); h.pop();
		if(c.flag==2&&m<c.p*2) continue;
		if(m>=c.p){
			if(c.flag==0){
				m-=c.p;
				ans++;
				h.push({a[c.t].y,c.t});
			}
			if(c.flag==1){
				m-=c.p;
				ans++;
				h.push({a[c.t].x,0,c.t});
			}
			if(c.flag==2){
				int num=m/(c.p*2);
				ans+=num*2;
				m-=num*c.p*2;
				h.push({a[c.t].s,2,c.t});
			}
		}
		else break;
	}
	cout << ans;
	return 0;
}
