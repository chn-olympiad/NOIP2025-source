#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;
int t,n,m,a[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	
	cin>>t;
	for(int zu=0;zu<t,zu++){
		cin>>n>>m;
		for(int i=0;i<n-1;i++){
			cin>>a[i];
		}
		cout<<2*n-1<<endl;
	}
	return 0;
}
