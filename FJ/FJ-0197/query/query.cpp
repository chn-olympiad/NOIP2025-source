#include<bits/stdc++.h>
using namespace std;
int n,q,a[10010],s[10010],maxl[10010][10010];
vector<pair<bool,int>>v[10010];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int len=1;len<=n;len++){
		for(int i=1;i<=n;i++)v[i].clear();
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			int sum=s[r]-s[l-1];
			v[l].push_back({1,sum});v[r+1].push_back({0,sum});
		}
		multiset<int>st;
		for(int i=1;i<=n;i++){
			for(int j=0;j<v[i].size();j++){
				if(v[i][j].first)st.insert(v[i][j].second);
				else st.erase(st.find(v[i][j].second));
			}
			maxl[i][len]=*st.rbegin();
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		unsigned long long ans=0;
		cin>>l>>r;
		for(int j=1;j<=n;j++){
			unsigned long long s=-1e18;
			for(int k=l;k<=r;k++){
				s=max(s,maxl[j][k]*1ull);
			}
			ans^=j*s;
		}
		cout<<ans<<"\n";
	}
 } 
