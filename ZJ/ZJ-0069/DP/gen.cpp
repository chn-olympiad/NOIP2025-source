#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937_64 rnd(chrono::system_clock::now().time_since_epoch().count());
ll Random(ll l , ll r){return rnd() % (r - l + 1) + l;}
int main()
{
	freopen(".in" , "w" , stdout);
	return 0;
}