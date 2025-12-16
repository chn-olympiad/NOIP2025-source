#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
namespace yyh{
	int n,q,a[100005],sum[100005];
	void put(__int128 x){
		vector<int>g;
		if(x==0)g.push_back(0);
		while(x>0){
			g.push_back(x%10);
			x/=10;
		}
		for(int i=g.size()-1;i>=0;i--)
			cout<<g[i];
		cout<<endl;
	}
	mt19937 rd(time(0));
	signed main(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
		__int128 ans=0,cnt=0;
		cout<<2*LONG_LONG_MAX<<endl;
		while(q--){
			int l,r;
			cin>>l>>r;
			cout<<rd()%(1ll<<62)<<endl;
		}
		return 0;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	yyh::main();
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

真的一无所有了 
*/
