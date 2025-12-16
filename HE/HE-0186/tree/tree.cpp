#include<bits/stdc++.h>
using namespace std;

int T,ans;
int n,m,p[100001];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>p[i],ans+=i;
		cout<<ans<<'\n';
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
