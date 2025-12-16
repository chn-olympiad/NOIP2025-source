#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
typedef long long ll;
ll a[N],s[N];
typedef unsigned long long ull;
int n,m;
namespace A{
	ll v[N],q[N],hh=0,tt=-1;
	void init(){
		memset(v,-0x3f,sizeof v);
		memset(q,0,sizeof q);
		hh=0;tt=-1;
	}
	void solve(int l){
		init();
		for(int i=1;i+l-1<=n;i++)v[i]=s[i+l-1]-s[i-1];
		q[++tt]=1;
		ull ans=0;
		for(int i=1;i<=n;i++){
			while(hh<=tt&&q[hh]+l-1<i)hh++;
			while(hh<=tt&&v[q[tt]]<=v[i])tt--;
			if(i+l-1<=n)q[++tt]=i;
			ans^=1ull*i*v[q[hh]];
		}
		cout<<ans<<endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		int l,r;
		cin>>l>>r;
		if(l==r)A::solve(l);
	}
}
