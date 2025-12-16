#include<bits/stdc++.h>
using namespace std;
long long T,n,m,x,dp[4005][4005],siz[100005],dep[100005],a[8005][805];
vector<long long>d[100005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m,dep[1]=0;
		for(int i=1;i<=n;i++)d[i].clear();
		for(int i=2;i<=n;i++)cin>>x,d[x].push_back(i);
		cout<<n<<endl;
	}
	return 0;
}

