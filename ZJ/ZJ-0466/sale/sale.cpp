#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
ll c,t,n,m,rem[N],opt;
double a[N],s[N],v[N];

struct node{
	double v;
	int id;
}p[N],am[N];

bool cmp(node ak,node bk){
	return ak.v>bk.v;
}

void solve1(int now,int n){
	if(now==0){
		for(int i=1;i<=n;i++){
			p[i].v=s[i];
			p[i].id=i;
		}
		sort(p+1,p+n+1,cmp);
		ll ans=0;
		ll poo=m;
		for(int i=1;i<=n;i++){
			if(poo>=rem[p[i].id]){
				poo-=rem[p[i].id];
				ans+=a[p[i].id];
			}
			else break;
		}
		for(int i=1;i<=n;i++){
			am[i].v=a[i];
			am[i].id=i;
		}
		sort(am+1,am+n+1,cmp);
		ll cnt=0;
		poo=m;
		for(int i=1;i<=n;i++){
			if(poo>=rem[am[i].id]){
				poo-=rem[am[i].id];
				cnt+=a[am[i].id];
			}
			else break;
		}
		if(cnt<=ans){
			opt++;
		}
		return;
	}
	for(int i=1;i<=2;i++){
		s[n-now+1]=a[n-now+1]/i;
		rem[n-now+1]=i;
		solve1(now-1,n);
	}
}


int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1; i<=t; i++) {
		cin>>n>>m;
		opt=0;
		for(int j=1; j<=n; j++) {
			cin>>a[j];
		}
		memset(s,0,sizeof(s));
		memset(rem,0,sizeof(rem));
		memset(am,0,sizeof(am));
		memset(p,0,sizeof(p));
		solve1(n,n);
		cout<<opt<<endl; 
    }
}