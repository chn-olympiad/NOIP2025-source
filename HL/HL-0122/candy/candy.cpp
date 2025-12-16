#include<bits/stdc++.h>
#include<iostream>
#include<vector>
#define re register 
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,a,b;
	cin>>n>>m;
	vector<int> a3(m+1,0);
	for(re int i=1;i<=n;i++){
		vector<int> a1(m+1,0),a2(m+1,0);
		cin>>a>>b;
		for(re int j=1;j<=m;j++){
			if(a<=j) a1[j]=max(a2[j-a],a3[j-a])+1;
			if(b<=j) if(a1[j-b]!=0) a2[j]=a1[j-b]+1;
			//a3[j]=max(max(a3[j],a1[j]),a2[j]); 
		//	cout<<j<<" "<<a1[j]<<" "<<a2[j]<<" "<<a3[j]<<"\n";
		}	
		for(re int j=1;j<=m;j++) a3[j]=max(max(a3[j],a1[j]),a2[j]); 
		//cout<<"\n";
	}
	cout<<a3[m];
	return 0;
}