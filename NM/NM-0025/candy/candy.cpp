#include<bits/stdc++.h>
#define int long long
#define N 100005
#define f first
#define s second
using namespace std;
constexpr int INF=3e9+999;

int n,m;
array<pair<int,int>,N> a;

int ans,num,cnt;
int num1,num2,num3;
array<int,N> b,c;

int x;
int gan1,gan2;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin>>n>>m;num=m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a.at(i).f,&a.at(i).s);
		q.push(make_pair(a.at(i).f,i) );
	}

	sort(a.begin()+1,a.begin()+1+n,[]
	(pair<int,int> &l,pair<int,int> &r)
	{return l.f<r.f;});
	for(int i=1;i<=n;i++)
	{
		b.at(i)=a.at(i).f+a.at(i).s;
		c.at(i)=b.at(i);
	}

	x=a.at(1).f;
	sort(c.begin()+1,c.begin()+1+n,[]
	(int &l,int &r){return l<r;});
	num1=a.at(1).f+a.at(2).f;
	num2=a.at(1).s+a.at(2).s;
	num3=c.at(1);

	while(num>0)
	if(q.top().f<=num && q.top().f<(num3>>1) )
	{
		num-=q.top().f;
		cnt=q.top().s;
		q.pop();

		q.push(make_pair(a.at(cnt).s,cnt) );
		swap(a.at(cnt).f,a.at(cnt).s);
		ans++;
	}
	else break;

	ans+=(num/num3)<<1;
	num%=num3;
	gan1=ans,gan2=num;
	ans-=2;num+=num3;

	while(num>0 || gan2>0)
	if(q.top().f<=num || q.top().f<=gan2)
	{
		if(q.top().f<=num)
		{
			num-=q.top().f;
			ans++;
		}
		if(q.top().f<=gan2)
		{
			gan2-=q.top().f;
			gan1++;
		}
		
		cnt=q.top().s;
		q.pop();

		q.push(make_pair(a.at(cnt).s,cnt) );
		swap(a.at(cnt).f,a.at(cnt).s);
	}
	else break;

	ans=max({(m/(num1+num2) )<<2,(m/num3)<<1,( ( (m-num1)/num3)<<1)+2,
	( ( (m-num1)/(num1+num2) )<<2)+2,( ( (m-num1-num2)/num3)<<1)+4,
	( ( (m-x)/num3)<<1)+1,ans,gan1});
	cout<<ans<<endl;
	return 0;
}

/*

2 4
6 1
4 2

*/