#include<bits/stdc++.h>
//#include<iostream>
//#include<vector>
using namespace std;
const int N=8003;
//bool chek[8003][8003];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int t;
	cin>>t;
	while(t--){
		int p[N];
		memset(p,0,sizeof(p));
		int n,m;
		cin>>n>>m;
		p[1]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<n*2-1<<endl;
	}
		

//	int p[N],lev[N];
//	memset(p,0,sizeof(p));
//	int n,m;
//	cin>>n>>m;
//	
//	p[1]=0;
//	lev[1]=1;
//	for(int i=2;i<=n;i++){
//		cin>>p[i];
//		lev[i]=lev[p[i]]+1;
//	}
//	计算基本价值
	 
	return 0;
}
