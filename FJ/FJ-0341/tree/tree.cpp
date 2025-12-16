#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M = 1e4;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int t,n,m;
	cin>>t;
	while(t--)
	{
		bool a[M] = {0};
		int p[M],w[M] = {0},s = 0;
		set<int> d;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			a[p[i]] = 1;
		}
		for(int i=2;i<=n;i++)
			if(!a[i])
			{
				w[i] = w[p[i]]++;
				d.insert(p[i]);
			}
		for(auto x:d)
			for(int i=x;p[i]>=1;i=p[i])
				w[p[i]] = max(w[p[i]],w[i]+1);
		for(int i=1;i<=n;i++)
			if(a[i]) s += w[i]+1;
			else s += !w[i];
		cout<<s<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
