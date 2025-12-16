#include<bits/stdc++.h>
using namespace std;
#define pa pair<int,int>
#define mkp make_pair
#define FI first
#define SE second
unsigned long long gg;
int n,a[100005],q,qz[100005];
vector<int> num[10005],del[10005];
multiset<int> s;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)qz[i]=qz[i-1]+a[i];
	cin>>q;
	while(q--){
		int x,y;
		cin>>x>>y;
		for(int i=1;i<=n;i++){
			num[i].clear();
			del[i].clear();
		}
		for(int i=x;i<=y;i++){
			for(int l=1;l<=n-i+1;l++){
				num[l].push_back(qz[l+i-1]-qz[l-1]);
				if(l+i<=n)del[l+i].push_back(qz[l+i-1]-qz[l-1]);
			}
		}
		s.clear();
		gg=0;
		for(int i=1;i<=n;i++){
			for(int j:num[i])s.insert(j);
			for(int j:del[i])s.erase(s.lower_bound(j));
			auto it=s.end();
			gg^=(unsigned long long)i*(*(--it));
		}
		cout<<gg<<"\n";
	}
	return 0;
}

