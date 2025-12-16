#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
ll x[N],y[N],mi=5e9,mx,m;
int n,t;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&x[i],&y[i]),mi=min(mi,x[i]+y[i]);
	mx=m/mi*2;sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m>=0)mx=max(mx,i+m/mi*2);
	}cout<<mx;
	return 0;
}