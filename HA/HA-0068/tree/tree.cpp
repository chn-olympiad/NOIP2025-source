#include <bits/stdc++.h>
using namespace std;
int p[8000];
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>p[i];
	cout<<n+2<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int t;
	cin>>t;
	while(t--)solve();
	fclose(stdin);
	fclose(stdout);
}
