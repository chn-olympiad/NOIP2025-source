#include<bits/stdc++.h>
using namespace std;
int f[10000],T,n,m;
bool t[1000];
vector <int> v[10000];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--){
		n=0,m=0;
		memset(f,0,sizeof(f));
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >> f[i];
			v[f[i]].push_back(i);
		}
		f[1] = 1;
		cout << n+n-1 << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

