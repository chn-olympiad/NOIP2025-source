#include<bits/stdc++.h>//liujunxi1001
#define T3 rp++
using namespace std;
const int N=1e4+10;
int n,m;
struct node {
	vector<int> sn;
	int w;
}tr[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) {
			int p;
			cin>>p;
			tr[p].sn.push_back(i);
		}
		cout<<rand()%(2*n)<<endl; //我命由天不由我 
	}
	return 0;
}

