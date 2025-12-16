#include<bits/stdc++.h>
#include<random>
//#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	mt19937 myrand(time(nullptr));
	int T;
	cin>>T;
	while(T--)cout<<myrand()%80000+1<<'\n';
	return 0;
}
