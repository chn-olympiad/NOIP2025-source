#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
vector<int>v[8005];
//希望能上奇葩代码 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1,x;i<=n;i++){
			cin>>x;
			v[x].push_back(i);
		}
		cout<<"不会了，太难了，推了半天公式没推出来"； 
	}
	return 0;
}
