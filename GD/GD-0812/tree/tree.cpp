#include<iostream>
#include<vector>
using namespace std;
int T,n,m;
int fa[8010];
int f[8010];
int d[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			d[fa[i]]++;
		}
		cout<<n+1<<endl;
	}
	return 0;
}
