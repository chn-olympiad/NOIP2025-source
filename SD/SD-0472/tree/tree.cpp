#include<bits/stdc++.h>
using namespace std;
int n,t;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> t;
	while(t--){
		cin >> n;
		cout << n*(n-1) << endl;
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
} 
