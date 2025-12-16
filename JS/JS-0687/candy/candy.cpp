#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m;
ll a[100005],b[100005],mn=100000000000LL,mni;
struct node
{
	ll a,b;
}x[100005];
bool cmp(node& _1,node& _2)
{
	return _1.a<_2.a;
}
bool cmpp(node& _1,node& _2)
{
	return _1.b<_2.b;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i].a>>x[i].b;
		if(mn>x[i].a+x[i].b)mn=x[i].a+x[i].b,mni=i;
	}
	x[0].a=x[mni].a,x[mni].a=0;
	sort(x+1,x+n+1,cmp);
	int num=-1;
	int i=1;
	for(;i<=n && x[i].a*2<=mn && m-x[i].a>=0;i++)m-=x[i].a,num++;
	num+=m/mn*2;
	m%=mn;
	if(m>x[0].a)num++,m-=x[0].a;
	if(m>x[i].a)num++,m-=x[i].a;
	sort(x+1,x+i,cmpp);
	if(m>x[1].b)num++;
	cout<<num;
	return 0;
}
