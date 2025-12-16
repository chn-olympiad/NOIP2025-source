#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int T;
int n,m;

vector<pair<int,int>> a[N>>1];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		int sum=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[x].push_back({x,i});
			sum+=i;
	}cout<<sum-n<<endl;
	}
	return 0;
}
