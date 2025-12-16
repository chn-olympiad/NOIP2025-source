#include<bits/stdc++.h>
using namespace std;
int n,m,f[100010],mex[100010],ans=0,large[100010];
vector<int> son[100010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.in","w",stdout);
	int t;
	cin>>t;
	while(t--){
		son.clear();
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>f[i];
			son[f[i]].push_back(i);
		}
		vector<int> v;
		cout<<n<<"\n";
	}
	return 0;
} 
