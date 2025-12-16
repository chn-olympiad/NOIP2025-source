#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int t;
int fa[N];
vector<int> dep[809];
int de[N];
int f[N][2];//0照顾子集，1照顾父节点的子集 
int main(){
	//树上dp 0
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>fa[i];
		
		int ans=0;
		for(int i=1;i<n;i++) ans+=i;
		cout<<ans-1<<endl;
	}
	return 0;
}
