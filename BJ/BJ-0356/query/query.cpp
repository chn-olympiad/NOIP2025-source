#include <bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
typedef long long ll;
typedef unsigned long long ull;
ll n,a[N],q,s[N];
ll st[N][30];
ll so;
ull ans;
inline ll read()
{
	ll ret = 0ll;
	bool f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = 0;
		ch = getchar();
	}
	while ('0' <= ch && ch <= '9')
	{
		ret *= 10ll;
		ret += ch - '0';
		ch = getchar();
	}
	return (f ? ret : -ret);
}
int Sum(int L,int R)
{
	return s[R] - s[L-1];
}
ll St(int L,int R)
{
	if (L > n || R < 0) return INT_MAX;
	L = max(L,0);
	R = min(R,(int)n);
	int k = log2(R-L+1);
	return min(st[L][k],st[R-(1<<k)+1][k]);
}
ll solve(int id,int L,int R)//O(n)
{
	ll len = R-L+1,ret = INT_MIN;
	//deque <int> dq;
	ll i = id;
	//ll j = max(i-L,0);
	//cout<<"id="<<id<<'\n';
	for (;i <= id+R-1;i++)
	{
		ret = (ll)max(ret,ll(s[i] - St(max(0ll,i-R),min(i-L,id-1ll))));
		//cout<<"i="<<i<<",St("<<max(0ll,i-R)<<","<<min(i-L,id-1ll)<<")="<<St(max(0ll,i-R),i-L)<<'\n';
		//while (j >= id || !(i-R <= j && j <= i-L)) j--;
		//cout<<"i="<<i<<",zhiyao["<<i-R<<","<<i-L<<"]\n";
		//while (!dq.empty() && !(i-R <= dq.front() && dq.front() <= i-L)) dq.pop_front();
		//while (!dq.empty() && s[dq.back()] >= s[j]) dq.pop_back();
		//if (j >= 0 && i-R <= j && j <= i-L) dq.push_back(j);
		//cout<<"dq:";
		//deque <int> dqq = dq;
		//while (!dqq.empty())
		//{
		//	cout<<dqq.front()<<" ";
		//	dqq.pop_front();
		//}
		//cout<<'\n';
		//if (!dq.empty()) {
		//	ret = max(ret,(ll)s[i]-(ll)s[dq.front()]);
		//	cout<<"i="<<i<<":"<<i<<"-"<<dq.front()<<'\n';
		//}
		//j--;
		//if (j < i-R || j < 0) i--;
	}
	return ret;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	n = read();
	for (int i = 1;i <= n;i++)
	{
		a[i] = read();
		s[i] = s[i-1] + a[i];
		st[i][0] = s[i];
	}
	for (int j = 1;(1<<j) <= n;j++)
	{
		for (int i = 1;i+(1<<j)-1 <= n;i++)
		{
			st[i][j] = min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	q = read();
	int L,R;
	while (q--)
	{
		L = read();
		R = read();
		ans = 0ull;
		for (int i = 1;i <= n;i++)
		{
			//cout<<solve(i,L,R)<<" ";
			so = solve(i,L,R);
			ans ^= ull((ull)i*(ull)so);
		}
		cout<<ans;
		cout<<'\n';
	}
	return 0;
}
