#include<bits/stdc++.h>
#define int long long
#define pub push_back
using namespace std;
int n,m,ans,dp[200009];
struct bag{
	int v,w;
}d[200009];
signed main(){
	freopen("yl.in","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	srand(time(0));
	cout<<"20 ";
	cout<<rand()%39+1<<"\n";
	for(int i=1;i<=20;i++){
		cout<<rand()+1<<" "<<rand()%2+1<<"\n";
	}
	return 0;
}
