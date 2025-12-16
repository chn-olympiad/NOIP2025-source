#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,min_sum=INT_MAX,msumid,msumx=INT_MAX;

struct node {
	int x,y,sum;
	bool f=false;
} c[N],cx[N];
int he[N];
bool cmpx(node x,node y) {
	if(x.x==y.x) return x.sum<y.sum;
	return x.x<y.x;
}
bool cmpy(node x,node y) {
	if(x.y==y.y) return x.sum<y.sum;
	return x.y<y.y;
}
bool cmpA(node x,node y) {
	return x.x<x.y;
}
void solveA() {
//	sort(c+1,c+1+n,cmpA);
	int minn=INT_MAX;
	for(int i=1; i<=n; i++) {
		minn=min(minn,c[i].x);
	}
	int ans=m/minn;
	cout<<ans;
	return;
}
void solven1() {
	int ans=0;
	bool id=false;
	while(m>=(id==false ? c[1].x:c[1].y)) {
		ans++;
		m-=(id==false ? c[1].x:c[1].y);
		id=(id==false? true:false);
//		cout<<id<<m;
	}
	cout<<ans;
	return;
}

void solveed() {
	int ans=0;
	bool id=false;
	sort(c+1,c+1+n,cmpx);
	int t1=(m/min_sum);
	m-=(min_sum*t1);
	t1*=2;
	ans+=t1;
	int sphe=0,spi;
	for(int i=1; i<=n; i++) {
		he[i]=c[i-1].x+c[i].x;
		if(he[i]>min_sum) {
			sphe=i;
		}
		if(c[i].x>min_sum) {
			spi=i;
		}
	}/*
	for(int i=1; i<=n; i++) {
		if(m>=c[i].x) {
			m-=c[i].x;
			ans++;
		}
	}
*/
	int res=ans;
	for(int i=1; i<=sphe; i++) {
		if(m<c[i].x) {
			m+=min_sum;
			ans-=2;
		}

		if(m>=c[i].x) {
			m-=c[i].x;
			ans++;
			res=max(res,ans);
		}

		res=max(res,ans);
	}



	cout<<res;
	return;
}


signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	bool s1=true,s2=true;
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>c[i].x>>c[i].y;
		c[i].sum=c[i].x+c[i].y;

		cx[i]=c[i];

		if(min_sum==c[i].sum) {
			if(msumx>c[i].x) {
				min_sum=c[i].sum;
				msumx=c[i].x;
				msumid=i;
			}
		} else if(min_sum>c[i].sum) {
			min_sum=c[i].sum;
			msumx=c[i].x;
			msumid=i;
		}

		if(c[i].x!=c[i].y) {
			s1=false;
		}
		if(c[i].x<c[i].y) {
			s2=false;
		}
	}

	if(n<=1) {
		solven1();
		return 0;
	} else if(s1) {
		solveA();
		return 0;
	} else {
		solveed();
	}


	return 0;
}
