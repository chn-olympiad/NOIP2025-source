#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
typedef pair<int,int> pii;
int n, m, have, xy, wh, ans, now, dp;
int s[100003];
pii a[100003];
pii c, d;
priority_queue< pii,vector<pii>,greater<pii> >Q;
priority_queue< pii,vector<pii>,greater<pii> >E;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1; i<=n; i++){
		cin >> a[i].fi >> a[i].se;
		s[i] =a[i].fi+a[i].se;
		Q.push({ s[i],i });
	}
	d =Q.top();
	xy =d.fi;  wh =d.se;  have =m/xy;
	for(int i=1; i<=n; i++){
		if( i!=wh )  E.push({ a[i].fi,i });
	}
	ans +=(m/xy)*2;  m =m%xy;
	dp =max( dp, ans );
	while( have-- ){
		now =ans;
		m +=a[wh].se;  ans--;
		E.push({ a[wh].se,wh });
		if( E.size()==0 ){
			cout << dp << endl;
			return 0;
		}
		c =E.top();
		while( c.fi<=m ){
			E.pop();
			ans++;  m-=c.fi;
			if( c.fi==a[c.se].fi )
				E.push({ a[c.se].se,c.se });
			else
				E.push({ a[c.se].fi,c.se });
			if( E.size()==0 ){
				cout << dp << endl;
				return 0;
			}
			c =E.top();
		}
		if( ans<=now ){
			cout << max( now,dp ) << endl;
			return 0;
		}
		dp =max( dp,ans );
		m +=a[wh].fi;  ans--;
		E.push({ a[wh].fi,wh });
		if( E.size()==0 ){
			cout << dp << endl;
			return 0;
		}
		c =E.top();
		while( c.fi<=m ){
			E.pop();
			ans++;  m-=c.fi;
			if( c.fi==a[c.se].fi )
				E.push({ a[c.se].se,c.se });
			else
				E.push({ a[c.se].fi,c.se });
			if( E.size()==0 ){
				cout << dp << endl;
				return 0;
			}
			c =E.top();
		}
		if( ans<=now ){
			cout << max( now,dp ) << endl;
			return 0;
		}
		dp =max( dp,ans );
	}
	cout << dp << endl;
	return 0;
}
