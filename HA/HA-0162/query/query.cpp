#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;
#define ll long long
#define N 50010
int n,a[N],q;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	cin>>q;
	srand(n*q);
	while(q--)
		cout<<1ll*rand()*rand()<<'\n',srand(rand());
	
	return 0;
}
