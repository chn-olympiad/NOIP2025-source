#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,MOD=1e9+7,inf=0x3f3f3f3f;
typedef long long ll;
struct u
{
	ll a[2],w=0,id;
	friend bool operator<(u i,u j)
		{return i.a[i.w&1]!=j.a[j.w&1]?i.a[i.w&1]<j.a[j.w&1]:i.a[0]+i.a[1]<j.a[0]+j.a[1];} 
}d[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,mn=1,mm,e=0;cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>d[i].a[0]>>d[i].a[1];d[i].id=i;
		if(d[i].a[0]+d[i].a[1]<=d[mn].a[0]+d[mn].a[1]) mn=i;
		if(d[i].a[0]+d[i].a[1]==d[mn].a[0]+d[mn].a[1])
		{
			if(d[i].a[0]<=d[i].a[1] && d[mn].a[0]>=d[mn].a[1]) mn=i;
			else if(d[i].a[0]<=d[mn].a[0]) mn=i;
		}
	}
	mm=d[mn].a[0]+d[mn].a[1];
	for(int i=1;i<=n;i++)
		if(d[i].a[0]*2<mm && m>0) m-=d[i].a[0],e++,d[i].w++;
	if(m<0) e--,m=0;
	if(m==0) {cout<<e<<endl;return 0;}
	e+=2*(m/mm);m%=mm;sort(d+1,d+1+n);
	for(int i=1;i<=n;i++)
		if(!d[i].w && m>0) m-=d[i].a[0],e++,d[i].w++;
	if(m<0) e--;
	cout<<e<<endl;
	return 0;
}
