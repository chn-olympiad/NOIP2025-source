#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int n;
	cin>>n;
	srand(time(0));
	for(int i=1;i<=n;i++){
		cout<<abs(rand()*998244353%50+1)<<endl;
	}
	return 0;
}
