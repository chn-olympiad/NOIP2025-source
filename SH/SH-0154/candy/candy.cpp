#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,v[100009];
struct ca {
	ll x,y,id;
} c[100009];
bool cmp1(ca &a,ca &b) {
	if(a.x+a.y==b.x+b.y) return a.x>b.x;
	return a.x+a.y<b.x+b.y;
}
bool cmp2(ca &a,ca &b) {
	return a.x<b.x;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>c[i].x>>c[i].y;
		c[i].id=i;
	}
	sort(c+1,c+n+1,cmp1);
	ll sum=c[1].x+c[1].y,d=c[1].id;
	sort(c+1,c+n+1,cmp2);
	for(int i=1; i<=n; i++) {
		if(c[i].id==d) {
			d=i;
			break;
		}
	}
	ll cnt=0,ans=0,tmp=0,tmpm=m;
	for(int i=1; i<=n; i++) {
		if(c[i].x*2<=sum) cnt++;
	}
	//cout<<cnt<<"\n";
//	if(cnt%2==0) {//oushu
//		for(int i=1; i<=cnt; i++) {
//			if(m-c[i].x>=0) {
//				ans++;
//				m-=c[i].x;
//				v[i]=1;
//			}
//		}
//		cout<<ans<<"\n";
//		ans=ans+2*(m/sum);
//		cout<<ans<<"\n";
//		m=m%sum;
//		cout<<m<<"\n";
//		for(int i=1; i<=n; i++) {
//			if(v[i]==1) {
//				if(m-c[i].y>=0) {
//					ans++;
//					m-=c[i].y;
//				}
//			} else {
//				if(m-c[i].x>=0) {
//					ans++;
//					m-=c[i].x;
//				}
//			}
//		}
//		cout<<ans;
//	} else {
	for(int i=1; i<=cnt; i++) {
		if(m-c[i].x>=0) {
			ans++;
			m-=c[i].x;
			v[i]=1;
		}
	}
	ans=ans+2*(m/sum);
	m=m%sum;
	for(int i=1; i<=n; i++) {
		if(v[i]==1) {
			if(m-c[i].y>=0) {
				ans++;
				m-=c[i].y;
			}
		} else {
			if(m-c[i].x>=0) {
				ans++;
				m-=c[i].x;
			}
		}
	}
	//
	for(int i=1; i<=n; i++) v[i]=0;
	for(int i=1; i<cnt; i++) {
		if(tmpm-c[i].x>=0) {
			tmp++;
			tmpm-=c[i].x;
			v[i]=1;
		}
	}
	tmp=tmp+2*(tmpm/sum);
	tmpm=tmpm%sum;
	for(int i=1; i<=n; i++) {
		if(v[i]==1) {
			if(tmpm-c[i].y>=0) {
				tmp++;
				tmpm-=c[i].y;
			}
		} else {
			if(tmpm-c[i].x>=0) {
				tmp++;
				tmpm-=c[i].x;
			}
		}
	}
	ans=max(ans,tmp);
	cout<<ans;
//	}
	return 0;
}
