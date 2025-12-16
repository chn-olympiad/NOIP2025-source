#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<n;i++){
			int x;
			cin>>x;
		}
		cout<<n*m-1<<'\n';
	}
	return 0;
}
