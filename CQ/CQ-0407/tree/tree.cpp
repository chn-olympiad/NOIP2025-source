#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define ll long long
using namespace std;
ll T,n,m,fa[8005];
int main(){
	IOS;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>fa[i];
		cout<<rand()<<"\n";
	}
	return 0;
}
