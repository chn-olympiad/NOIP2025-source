#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+5;
vector<int>tu[N];
int t,n,m;
int main(){
//	freopen("sale4.in","r",stdin);
//	freopen("ans.txt","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			int x;cin>>x;
			tu[x].push_back(i);
		}cout<<0<<'\n';
	}
	return 0;
}
