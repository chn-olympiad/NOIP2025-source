#include<bits/stdc++.h>
using namespace std;

const int MAXN=8005;
int n,m;
int ans;
int p[MAXN];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		ans=n*m-1;
		cout<<ans<<endl;
	}
	return 0;
}
