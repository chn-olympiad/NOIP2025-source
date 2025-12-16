#include <bits/stdc++.h>
using namespace std;
int T;
vector<int> e[8006];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin >> T;
	while(T){
		T--;
		int n,m;
		cin >> n >> m;
		for(int i = 2;i<=n;i++){
			int fa;
			cin >> fa;
			e[fa].push_back(i);
		}
		if(m == 1)
			cout << n + 1 <<endl;
		
	}
	
	return 0;
}
