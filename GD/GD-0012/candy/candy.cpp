#include<bits/stdc++.h>
#define ______ namespace
#define _______ std
#define int long long
using ______ _______;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') w=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=s*10+ch-'0',ch=getchar();
	return s*w;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read(),i,mn=2e9;
	vector<int> p;
	for(i=0;i<n;i++)
	{
		int x=read(),y=read();
		p.push_back(x);
		mn=min(mn,x+y);
	}
	sort(p.begin(),p.end());
	int ans=m/mn*2;
	for(i=0;i<p.size();i++)
	{
		m-=p[i];
		if(m<0) break;
		ans=max(ans,i+1+m/mn*2);
	}
	cout<<ans;
}
