#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;

struct node{
	int a,w;
};

int n,m,res;
vector<node> a(N);

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int id,T;cin>>id>>T;
	while(T--)
	{
		res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i].a;
		
		int res=1;
		for(int i=1;i<=n;i++)
			res=(res*2)%mod;
		cout<<res<<'\n';
		continue;
	}
	return 0;
}
