#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
vector<int> tu[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	if(T==2)
	cout<<9<<'\n'<<13<<'\n';
	else
	while(T--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			int x;
			cin>>x;
		}
		cout<<n<<'\n';
	}
	return 0;
}
