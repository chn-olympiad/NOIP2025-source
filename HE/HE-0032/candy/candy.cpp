#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<queue>
using namespace std;
#define ll long long
#define MN 100100
int n; ll m;
struct pa{
	ll v[2];
}a[MN];
ll s = 10000000000ll;
struct nd{
	int i,j;
	ll val()const{
		return a[i].v[j];
	}
	void nx(){
		j=!j;
	}
	friend bool operator <(const nd&x,const nd&y){
		if(x.val()!=y.val())return x.val()>y.val();
		return a[x.i].v[!x.j]>a[y.i].v[!y.j];
	}
};

priority_queue<nd> pq;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i = 1;i<=n;i++){
		cin>>a[i].v[0]>>a[i].v[1];
		s = min(s,a[i].v[0]+a[i].v[1]);
		pq.push({i,0});
	}
	ll vl = 0;
	if(n==1){
		vl = (m/s)*2ll;m%=s;
		if(m>=a[1].v[0])vl++;
		cout<<vl;
		return 0;
	}
	
//	for(int i = 1;i<=n;i++){
//		if(a[i].v[0]+a[i].v[1]==s)cerr<<a[i].v[0]<<' '<<a[i].v[1]<<'\n';
//	}
	
	while(1){
		nd x = pq.top();
		pq.pop();
		nd y = pq.top();
		pq.pop();
		if(x.val()+y.val()<s){
			m-=x.val()+y.val();
			vl+=2;
			x.nx();y.nx();
			pq.push(x);pq.push(y);
		}
		else{
			pq.push(x);pq.push(y);
			break;
		}
	}
	vl += (m/s)*2ll;
	m%=s;
//	cerr<<m<<' ';
	while(1){
		nd x = pq.top();
		pq.pop();
		if(x.val()<=m){
			m-=x.val();
			vl++;
//			cerr<<'!';
			x.nx();
			pq.push(x);
		}
		else break;
	}
//	cerr<<vl;
	cout<<vl;
	
	return 0;
}




