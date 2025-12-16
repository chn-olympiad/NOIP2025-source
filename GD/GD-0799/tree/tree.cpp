#include<bits/stdc++.h>
using namespace std;
int t;



int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		int m,n,a[10005]={0},b[10005]={0},ans=0;
		cin>>n>>m;
		for(int j=1;j<=n-1;j++){
			cin>>a[j];
		}
		int x=1;
		for(int j=2;j<=n-1;j++){
			if(a[j]!=a[j-1])b[x]=j-1;x++;
		}
		
		for(int j=1;j<=n-1;j++){
			ans+=a[j];
		}
		cout<<ans;
	}



	return 0;
}
