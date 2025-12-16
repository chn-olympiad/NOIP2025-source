#include<bits/stdc++.h>
using namespace std;
int a[100005],v[100005];
long long n,m;
int z2[100005];
int z1[100005];
int gs=0;
int dfs(int x,int zj){
	for(int i=1;i<=n;i++){
		int b=a[i];
		zj+=b;
		if(zj<=m){
			if(a[i]==z1[i]){
				a[i]=z2[i];
			}else{
				a[i]=z1[i];
			}
			dfs(x+1,zj);
			
		}else{
			gs=max(gs,x-1);
			return gs;
		}
		zj-=b;
	}
}


int main() {
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>z1[i]>>z2[i];
		a[i]=z1[i];
	}
	dfs(1,0);
    cout<<gs<<endl;
	return 0;
}

