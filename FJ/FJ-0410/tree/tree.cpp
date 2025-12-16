#include<bits/stdc++.h>
using namespace std;
int fa[10000],d[10000];
int main(){
	freopen("tree4.in","r",stdin);
	freopen("tree4.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m,cnt=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			if(fa[i]==1){
				d[i]=1;
				cnt++;
			} 
		}
		if(m==1){
			cout<<1<<endl;
		}
		if(m==2){
			cout<<n+cnt+2<<endl;
		}
	}
	return 0;
}

