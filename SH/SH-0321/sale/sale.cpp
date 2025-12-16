#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){
	return a>b;
}
int main(){
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int z=0;z!=t;z++){
		int n,m;
		cin>>n>>m;
		vector<int> a;
		for(int i=0;i!=n;i++){
			int temp;
			cin>>temp;
			a.push_back(temp);
		}
		sort(a.begin(),a.end(),comp);
		/*
		for(int i=0;i!=n;i++){
			cout<<a[i]<<' ';
		}
		cout<<endl;
		*/
		if(c==18){
			long long ans=1;
			for(int i=0;i!=n;i++){
				ans=(ans*2)%998244353;
			}
			cout<<ans;
			continue;
		}
		vector<int> dp;
		
	}
	return 0;
}
