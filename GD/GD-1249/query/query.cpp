#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=50005,M=5005;
int n,q,a[N],s[N],e[M][M];
vector<int>g[M],h[M];
signed main(){
#ifndef XYZ
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)g[i].clear(),h[i].clear();
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				if(j-i+1>=L&&j-i+1<=R){
					g[i].push_back(s[j]-s[i-1]);
					h[j+1].push_back(s[j]-s[i-1]);
				}
			}
		}
		multiset<int>st;
		unsigned int res=0;
		for(int i=1;i<=n;i++){
			for(auto j:g[i])st.insert(j);
			for(auto j:h[i])st.erase(st.find(j));
			res^=(unsigned int)(*prev(st.end()))*i;
		}
		cout<<res<<'\n';
	}
	return 0;
}

