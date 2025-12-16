#include<bits/stdc++.h>
#include<queue>
using namespace std;
int n,m,fa[10000],v[10000];
vector<int> son[10000];
int main(){
//多测不清空，亲人两行泪 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
		}
		cout<<n*2<<endl;
	}
	return 0;
} 

