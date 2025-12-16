#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
#endif
	int n;
	cin>>n;
	vector<int>a(n),s(n+1);
	for(int x=0;x<n;x++)
	cin>>a[x],s[x+1]=s[x]+a[x];
	vector<vector<pair<int,int>>>st(21,vector<pair<int,int>>(n+1));
	for(int x=0;x<=n;x++)
	st[0][x]={s[x],x};
	for(int x=1;(1<<x)<=n+1;x++)
	for(int y=0;y+(1<<x)-1<=n;y++)
	st[x][y]=max(st[x-1][y],st[x-1][y+(1<<x-1)]);
	auto qry=[&](int l,int r)
	{
		int k=__lg(r-l+1);
		return max(st[k][l],st[k][r-(1<<k)+1]);
	};
	int q;
	cin>>q;
	vector<vector<pair<int,int>>>qs(n+1);
	vector<int>ky(n+1);
	for(int x=0;x<q;x++)
	{
		int l,r;
		cin>>l>>r;
		qs[r].emplace_back(l,x);
		ky[l-1]=ky[r]=1;
	}
	vector<unsigned long long>ans(q);
	vector<vector<pair<int,int>>>stk2(n);
	int lst=0;
	for(int len=1;len<=n;len++)
	if(ky[len])
	{
		if(len-lst==1)
		{
			{
				vector<pair<int,int>>stk;
				int hd=0;
				for(int x=0;x<n;x++)
				{
					int lft=x+lst,rgt=min(x+len,n);
					while(lft<n&&lft<rgt)
					{
						auto mx=qry(lft+1,rgt);
						//cerr<<lft+1<<','<<rgt<<','<<mx.second<<endl;
						mx.first-=s[x];
						if(mx.second>rgt)break;
						lft=mx.second;
						while(!stk.empty()&&mx.first>=stk.back().first)stk.pop_back();
						hd=min<int>(hd,stk.size());
						stk.emplace_back(mx.first,mx.second-1);
					}
					/*if(x+len<=n)
					{
						int now=s[x+len]-s[x];
						while(!stk.empty()&&now>=stk.back().first)stk.pop_back();
						stk.emplace_back(now,x+len-1);
					}*/
					while(stk[hd].second<x)hd++;
					int now=stk[hd].first;
					while(!stk2[x].empty()&&now>stk2[x].back().second)stk2[x].pop_back();
					stk2[x].emplace_back(len,now);
				}
				for(auto [l,id]:qs[len])
				{
					//cerr<<id<<' '<<l<<' '<<len<<':'<<endl;
					for(int x=0;x<n;x++)
					{
						//cerr<<lower_bound(stk2[x].begin(),stk2[x].end(),make_pair(l,-1000000000))->second<<' ';
						ans[id]^=1ull*(x+1)*lower_bound(stk2[x].begin(),stk2[x].end(),make_pair(l,-1000000000))->second;
					}
					//cerr<<endl;
				}
				lst=len;
			}
			continue;
		}
		vector<vector<int>>evs(n+1);
		priority_queue<int>p1,p2;
		for(int x=0;x<n;x++)
		{
			int lft=x+lst,rgt=min(x+len,n);
			while(lft<n&&lft<rgt)
			{
				auto mx=qry(lft+1,rgt);
				mx.first-=s[x];
				if(mx.second>rgt)break;
				lft=mx.second;
				p1.push(mx.first);
				evs[mx.second].emplace_back(mx.first);
			}
			for(auto q:evs[x])
			p2.push(q);
			while(!p2.empty()&&p1.top()==p2.top())p1.pop(),p2.pop();
			int now=p1.top();
			while(!stk2[x].empty()&&now>stk2[x].back().second)stk2[x].pop_back();
			stk2[x].emplace_back(len,now);
		}
		for(auto [l,id]:qs[len])
		{
			//cerr<<id<<' '<<l<<' '<<len<<':'<<endl;
			for(int x=0;x<n;x++)
			{
				//cerr<<lower_bound(stk2[x].begin(),stk2[x].end(),make_pair(l,-1000000000))->second<<' ';
				ans[id]^=1ull*(x+1)*lower_bound(stk2[x].begin(),stk2[x].end(),make_pair(l,-1000000000))->second;
			}
			//cerr<<endl;
		}
		lst=len;
	}
	for(int x=0;x<q;x++)
	cout<<ans[x]<<endl;
}
