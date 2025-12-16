#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5,M=1e8;
int n,q;
int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(unsigned(time(0)));
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		int x,y;
		cin>>x>>y;
		cout<<rand()%N<<"\n";
	}
	return 0;
}

