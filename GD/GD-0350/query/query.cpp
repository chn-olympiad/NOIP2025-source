#include<bits/stdc++.h>
#define ll unsigned long long
#define LL __int128 
using namespace std;
const int MAXN=5e4+5;
int n,q,a[MAXN],L,R;
ll ans[MAXN];
int main() 
{ 
	//freopen("query.in","r",stdin);
	//freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	LL Mo=1;
	for(int i=1;i<=64;++i) Mo*=2;
	cin>>n;
	for(int i=1;i<=n;++i) 
		cin>>a[i];
	cin>>q;
	while(q--) 
	{ 
		cin>>L>>R;
		for(int i=1;i<=n;++i) 
		{ 
			for(int j=1;j<=n;++j) 
			{ 
				for(int k=j+L-1;k<=min(n,j+R-1);++k) 
				{ 
					if(i<j||i>k) continue;
					
				} 
			} 
		} 
	} 

	return 0;
} 
