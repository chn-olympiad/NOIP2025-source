#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for (int j=0;j<t;j++){
		int n,m,qwe=0;
		cin>>n>>m;
		int a[n];
		for (int i=1;i<n;i++)
			cin>>a[i];
		int q=n/m;
		for (int i=0;i<m;i++){
			q++;
			qwe+=q;
		}
		int w[3]={0,0,1};
		for (int i=0;i<n-m;i++){
			qwe+=w[0];
			w[0]=w[1];
			w[1]=w[2];
			w[2]=w[0]+w[1];
		}
		cout<<qwe<<endl;
	}
	
}
