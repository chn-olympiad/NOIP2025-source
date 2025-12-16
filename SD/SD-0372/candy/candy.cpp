#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+5;

long long n,m;

struct candy_1
{
	long long a;
	long long b;
	long long s;
}cand[N];

long long mi;

bool cmp(candy_1 a,candy_1 b)
{
	return a.a<b.a;
}

long long site;

long long ans;

long long x;
long long y;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>cand[i].a>>cand[i].b;
		cand[i].s=cand[i].a+cand[i].b;
	}
	mi = cand[1].s;
	site = 1;
	x = cand[1].a;
	y = cand[1].b;
	for (int i=2;i<=n;i++)
	{
		if (mi>cand[i].s)
		{
			mi = cand[i].s;
			site = i;
			x = max(cand[i].a,cand[i].b);
			y = min(cand[i].a,cand[i].b);
		}
	}
	sort (cand+1,cand+1+n,cmp);
//	cout<<x<<" "<<y<<" "<<mi<<" "<<site<<"\n\n";
//	cout<<cand[1].a<<"\n";
	for (int i=1;i<=n;i++)
	{
		if (cand[i].a*2<=mi)
		{
			m-=cand[i].a;
			ans++;
//			cout<<ans<<" "<<m<<" "<<cand[i].b<<"\n";
		}
		else
		{
			ans += m/mi*2;
			m %= mi;
//			cout<<"\n"<<cand[i].a<<" "<<cand[i].b<<"\n\n";
//			cout<<m<<"\n";
			if (m>=cand[i].a)
			{
				m-=cand[i].a;
				ans++;
//				cout<<m<<"\n\n";
			}
			else if (m+cand[i-1].a>=mi)
			{
				ans++;
			}
			break;
		}
	}
//	cout<<m<<"\n";
//	cout<<site<<" "<<x<<" "<<y<<" "<<mi<<"\n";
	
//	while (m>=x)
//	{
//		m-=mi;
//		ans+=2;
//	}
//	cout<<m<<" ";
//	if (m<0)
//	{
//		ans--;
//	}
	cout<<ans;
	return 0;
}
//Ì°ÐÄ£¬¾¡Á¦ÁË 
