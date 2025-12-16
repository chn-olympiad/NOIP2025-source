#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
const int N=1e5+10;
ll n,m;
ll ans;
ll v[N],val=inf,pre[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		ll a,b;
		cin>>a>>b;
		v[i]=a;
		val=min(val,a+b);
	}
	sort(v+1,v+1+n);
	for(ll i=0;i<=n;i++)
	{
		if(i!=0) pre[i]=pre[i-1]+v[i];
		ans=max(ans,(m-pre[i])/val*2+i);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

8
*/
