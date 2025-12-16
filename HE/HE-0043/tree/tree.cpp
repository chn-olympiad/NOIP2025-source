#include<bits/stdc++.h>
using namespace std;
constexpr int N=4e3+5;
int n,h,f[N];
int val[N];
vector<int>e[N];
int cnt[N];
inline bool work()
{
	++val[n];
	int x=n;
	while(val[x]==n)val[x]=0,--x,++val[x];
	return !val[0];
}
inline int mex(int x){
	int ans=0;
	for(int i=0;i<=n;++i)cnt[0]=0;
	for(auto it:e[x])++cnt[val[it]];
	while(cnt[ans])++ans;
	return ans;
}
inline void solve()
{
	cin>>n>>h;
	for(int i=2;i<=n;++i)cin>>f[i];
	for(int i=1;i<=n;++i)e[i].clear();
	for(int i=n;i>=2;--i)e[f[i]].emplace_back(i);
	for(int i=n;i>=1;--i){
		vector<int>nw(0);
		for(auto it:e[i]){
			for(auto it2:e[it]){
				nw.emplace_back(it2);
			}
		}
		e[i]=nw;
		e[i].emplace_back(i);
	}
	for(int i=0;i<=n;++i)val[i]=0;
	int maxn=0;
	do{
		int sum=0;
		for(int i=1;i<=n;++i)sum+=mex(i);
		maxn=max(maxn,sum);
	}while(work());
	cout<<maxn<<'\n';
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}
/*
感觉自己辜负了所有人的期待，包括之前的学校同学老师，也包括我自己。
甚至比上次CSPS2025还要挂。
感觉去年运气和心态都很好，但是今年都非常差。
似乎现在学 OI 没有当初那种热爱，有的只是功利心吧。
但我明年还会来的！我也永远热爱 OI。
*/
