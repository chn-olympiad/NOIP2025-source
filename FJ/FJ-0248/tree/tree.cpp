#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int cob[8002]={0,1};
	int t;
	cin >> t;
	for(int i=1;i<=t;i++){
		int n,m;
		cin >> n >> m;
		for(int j=2;j<=n-1;j++){
			cin >> cob[j];
		}
		cout << n*m-1 << endl;
	}
	return 0;
}
