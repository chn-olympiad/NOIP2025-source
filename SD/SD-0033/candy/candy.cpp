#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;

int n;ll m;
ll x[N],y[N],c[N];
ll mn=0;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=2e9;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],c[i]=x[i]+y[i],mn=min(mn,c[i]);
	sort(x+1,x+n+1);
	int k=0;ll s=0;
	while(k+1<=n&&x[k+1]*2<=mn&&s+x[k+1]<=m) k++,s+=x[k];
	ll res=k;
//	cout<<k<<" "<<m<<" "<<s<<'\n';
	m-=s;
	res+=(m/mn)*2;
	m=m%mn;
	if(k!=n&&m>=x[k+1]) res++;
	else if(k&&m+x[k]>=mn) res++;
	cout<<res;
	return 0;
} 
