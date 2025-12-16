#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define pii pair<int,int> 
#define mp make_pair
#define fi first
#define se second
const int maxn=1e5+10;
int n,m,ans=0,tot=0;
int x[maxn],y[maxn],z[maxn];
set<pii> q;

void in(){
//	cout<<"in"<<endl;
}

void init(){
	q.clear();
	for(int i=1;i<=n;i++)
		q.insert(mp(x[i],i));
}

int query(int mny){
	int tans=0;
	while(mny){
		pii t=*q.begin();
		q.erase(t);
//		cout<<t.fi<<endl;
		if(mny<t.fi)break;
		mny-=t.fi;
		tans++;
		q.insert(mp((t.fi==x[t.se])?y[t.se]:x[t.se],t.se));
	}
	return tans;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		z[i]=x[i]+y[i];
	}
	sort(z+1,z+1+n);
	ans=(m/z[1])*2ll;
	init();
	in();
	for(int i=0;i<=min(20ll,m/z[1]);i++){
		init();
		in();
		ans=max(ans,(m/z[1]-i)*2ll+query(m-(m/z[1]-i)*z[1]));
	}
	in();
//	cout<<m<<" "<<m/z[1]<<" "<<ans<<endl;
//	init();
//	ans=max(ans,query(m-(m/z[1])*z[1])+(m/z[1])*2);
	cout<<ans<<endl;
}
