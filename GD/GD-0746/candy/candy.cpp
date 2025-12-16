#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5;

struct node{
	ll x,y;
	ll he;
	int id;
}a[N+10];
bool cmpA(node n,node m){
	return n.x<m.x;
}
bool cmphe(node n,node m){
	if(n.he==m.he)return n.x<m.x;
	return n.he<m.he;
}
bool cmpx(node n,node m){
	if(n.x==m.x)return n.he<m.he;
	return n.x<m.x;
}
bool cmpy(node n,node m){
	if(n.y==m.y)return n.he<m.he;
	return n.y<m.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n,idmin=0;
	ll m,hemin=1e18;
	scanf("%d%lld",&n,&m);
	bool flagA=1;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].he=a[i].x+a[i].y;
		a[i].id=i;
		if(a[i].he<hemin){
			hemin=a[i].he;
			idmin=i;
		}
		else if(a[i].he==hemin){
			if(a[i].x<a[idmin].x){
				hemin=a[i].he;
				idmin=i;
			}
		}
		if(a[i].x!=a[i].y)flagA=0;
	}
	if(flagA){
		sort(a+1,a+1+n,cmpA);
		printf("%lld",m/a[1].x);
		return 0;
	}
	sort(a+1,a+1+n,cmpx);
	bool flag=0;
	ll mx=0,ansx=0,idx=1;
	while(mx+a[idx].x<=m&&idx<=n){
		ansx++;
		mx+=a[idx].x;
		idx++;
		if(a[idx].id==idmin)flag=1;
	}
	sort(a+1,a+1+n,cmphe);
	ll my=0,ansy=0,idy=1;
	ll m2,ans2;ll m1,ans1;
	if(a[1].he*(ansx/2)+a[1].x*(ansx%2)>=mx){
		m-=mx;
		ansx+=m/a[1].he*2;
		m-=m/a[1].he*a[1].he;
		if(flag){
			sort(a+1,a+1+n,cmpy);
			while(my+a[idy].y<=m&&idy<=n){
				ansy++;
				my+=a[idy].y;
				idy++;
			}
			printf("%lld",ansx+ansy);
		}
		else{
			ll xx=a[1].x;
			bool flagxx=1;
			sort(a+1,a+1+n,cmpy);
			while(my+a[idy].y<=m&&idy<=n){
				if(flagxx&&xx<=a[idy].y){
					ansy++;
					my+=xx;
					flagxx=0;
					continue;
				}
				ansy++;
				my+=a[idy].y;
				idy++;
			}
			printf("%lld",ansx+ansy);
		}
	}
	else{
		ans1=m/a[1].he;
		m1=a[1].he*ans1;
		ans1*=2;
		ll he=a[1].he;
		ans2=ans1-2;
		m2=m1-he;
		sort(a+1,a+1+n,cmpx);
		ll id2=1;
		while(m2+a[id2].x<=m&&id2<=n){
			ans2++;
			m2+=a[id2].x;
			id2++;
		}
		while(he>a[id2+1].x+a[id2+2].x&&id2+2<=n){
			m2-=he;
			ans2-=2;
			while(m2+a[id2].x<=m&&id2<=n){
				ans2++;
				m2+=a[id2].x;
				id2++;
			}
		}
		ll id1=1;
		while(m1+a[id1].x<=m&&id1<=n){
			ans1++;
			m1+=a[id1].x;
			id1++;
		}
		printf("%lld",max(ans1,ans2));
	}
	return 0;
} 
