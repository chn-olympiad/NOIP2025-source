#include<bits/stdc++.h>
using namespace std;
int t,n,m,cnt[8001],fa,ans,maxx;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>t;
	while(t--)
	{
		memset(cnt,0,sizeof(cnt));
		ans=0;
		maxx=-1;
		cin>>n>>m;
		vector<int> s;
		for(int i=2;i<=n;i++)
		{
			cin>>fa;
			cnt[fa]++;
			if(fa==1) s.push_back(i);
		}
		for(int i=0;i<s.size();i++)
		{
			ans+=cnt[s[i]];
			if(cnt[s[i]]==0) ans--;
			maxx=max(maxx,cnt[s[i]]);
		}
		ans+=s.size();
		ans++;
		ans+=(maxx+s.size()+1);
		cout<<ans<<endl;
	}
	return 0;
}
