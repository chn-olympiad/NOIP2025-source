#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,x[N],y[N],ans=0;
priority_queue<pair<pair<int,int>,pair<int,int> > > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> x[i] >> y[i];
	for(int i=1;i<=n;i++){
		q.push(make_pair(make_pair(-x[i]*2,-1),make_pair(-y[i]*2,i)));
		q.push(make_pair(make_pair(-(x[i]+y[i]),-2),make_pair(-(x[i]+y[i]),i)));
	}
//	while(!q.empty()){
//		pair<pair<int,int>,int> p=q.top();
//		cout << p.first.first << " " << p.first.second << " " << p.second << "\n";
//		q.pop();
//	}
	int t=0,ggg=0;
	while(m){
		int a=q.top().first.first,f=q.top().first.second,b=q.top().second.first,id=q.top().second.second;
		a=-a,b=-b,f=-f;
		//cout << a << " " << b << " " << f << "\n";
		if(f==1) if(m<a/2||(ggg!=0&&2*a>ggg)) break;
		if(f==2) {
			if(ggg){
				q.pop();
				continue;
			}
		}
		if(f==1){
			m-=(a/2),ans+=1;
			q.pop();
			if(b<=m) q.push(make_pair(make_pair(-b,-1),make_pair(-a,id)));
		}
		else {
			if(!ggg) ggg=a;
			//ans+=2*(m/a);
			//m-=(m/a)*a;
			//break;	
		}
		//t+=1;
		//q.push(make_pair(make_pair(-b,-a),id));
	}
	//cout << ans << " " << m << " " << ggg << " ";
	ans+=2*(m/ggg);
	m-=(m/ggg)*ggg;
	while(!q.empty()){
		int a=q.top().first.first,f=q.top().first.second,b=q.top().second.first,id=q.top().second.second;
		a=-a,b=-b,f=-f;
		q.pop();
		//if(f==1) cout << a << " " << b << "\n";
		t+=1;
		if(t==4) break;
		if(f==1){
			if(m-a/2<0) break;
			else m-=a/2,ans+=1;	
		}
	}
	cout << ans << "\n";
	return 0;
}
/*
2 10
4 1
3 3
*/
