#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m;
ll z;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)z+=i;
	cout<<z-m;
}
