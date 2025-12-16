#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5,mod=998244353;
ll n,m;
struct nd{
	ll yj;
	double xjb;
}f[N][3];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n==1){
			cout<<1<<endl;
			continue;
		}
		bool same=0;
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
			f[i][1].yj=f[i][2].yj=a;
			if(i!=1&&f[i][1].yj!=f[i-1][1].yj)same=1;
		}
		if(same==0){
			cout<<1<<endl;
			continue;
		}
		
	}
	cout<<"ENDOFTHEWORLD"; 
	return 0;
}
