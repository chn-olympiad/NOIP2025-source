#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAXN 10010
#define inf 0x3f3f3f3f

int t,n,m,p;
int a[MAXN];
int q[MAXN];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	for(int i=1;i<=n;i++){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p;
			q[i]=p;
		}
		cout<<n+1<<"\n";
	}
	return 0;
}
