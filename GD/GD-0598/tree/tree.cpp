#include<bits/stdc++.h>
using namespace std;

inline void work(){
	int n;
	cin>>n;
	cout<<(1+n)*(n)/2<<'\n';
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios:: sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin>>T;
	while(T--)  work();
	return 0;
}
