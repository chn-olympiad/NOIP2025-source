#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+666;
vector<int>add[N],del[N];
int n,a[N],f[N][N],pre[N];
unsigned GET(int l,int r){
	for(int i=1;i<=n;++i){
		add[i].clear();del[i].clear();
		for(int j=i;j<=n;++j){
			if(j-i+1<l||j-i+1>r){
				continue;
			}
			int sum=pre[j]-pre[i-1];
			add[i].push_back(sum);
			del[j].push_back(sum);
		}
	}
	multiset<int>s;
	unsigned long long res=0;
	for(int i=1;i<=n;++i){
		for(int x:add[i]){
			s.insert(x);
		}
		unsigned long long uu=*s.rbegin();
		uu*=i;
		res^=uu;
		for(int x:del[i]){
			s.erase(s.find(x));
		}
	}
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		pre[i]=(pre[i-1]+a[i]);
	}
	int q;cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		unsigned ans=GET(l,r);
		cout<<ans<<"\n";
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
