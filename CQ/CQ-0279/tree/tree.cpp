#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005];
vector<int>g[8005];
int mex[8005],dep[8005],son[8005],top[8005];
int main(){
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>p[i],g[p[i]].push_back(i);
		if(m==2){
			cout<<n+2<<endl;
		}else{
			cout<<"Genshin\n";
			cout<<"Durin\n";
			cout<<"Dahlia\n";
			cout<<"Venti\n";
			cout<<"cute\n";
			cout<<"lovely\n";
		}
	}
}
