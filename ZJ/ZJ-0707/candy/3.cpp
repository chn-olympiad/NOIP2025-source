#include<bits/stdc++.h>
using namespace std;
#define ll long long
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
int main(){
	int n=1e5;ll m=1e18;
	cout<<n<<' '<<m<<"\n";
	int up=1e9;
	for(int i=1;i<=n;i++)cout<<rnd()%up+1<<' '<<rnd()%up+1<<'\n';
}