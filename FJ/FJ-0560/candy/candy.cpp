#include<bits/stdc++.h>
using namespace std;
#define debug(i) cout<<"Cute_MKS "<<i<<' '
#define int long long
const int N=1e5+10;
int n,m,ans,mn=0x3f3f3f3f3f3f3f3fll,v,t;
struct cd
{
	int a,b;
}c[N];
bool cmp(const cd &x,const cd &y){return x.a<y.a;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].a>>c[i].b;
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++) if(c[i].a+c[i].b<mn) mn=c[i].a+c[i].b,v=(c[i].b>v?i:v);
	ans=m/mn*2;t=m/mn;m%=mn;
	//cout<<c[v].a<<' '<<c[v].b<<endl;
	int p=1;
	while(p<=n&&c[p].a<=m) m-=c[p].a,ans++,p++;
	while(p<v&&t)
	{
		if(c[p].a<=c[v].b+m) 
		{
			ans--;
			m+=c[v].b;
			while(p<v&&c[p].a<=m) m-=c[p].a,p++,ans++;
		}
		else 
		{
			if(p<v-1&&c[p].a+c[p+1].a<=m+c[v].a+c[v].b) ans--,m+=c[v].b;
			else break;
		}
		if(p==v) break;
		ans--;
		m+=c[v].a;
		while(p<v&&c[p].a<=m) m-=c[p].a,p++,ans++;
		t--;
	}
	if(p<v)
	{
		//debug(114514)<<ans;
		cout<<ans;
		return 0;
	}
	p++;
	while(p<=n&&t)
	{
		if(c[p].a<=c[v].b+m) 
		{
			ans--;
			m+=c[v].b;
			while(p<=n&&c[p].a<=m) m-=c[p].a,p++,ans++;
		}
		//else break;
		if(p>n) break;
		if(c[p].a<=c[v].a+m)
		{
			ans--;
			m+=c[v].a;
			while(p<=n&&c[p].a<=m) m-=c[p].a,p++,ans++;
		}
		else break;
		t--;
	}
	cout<<ans;
}
