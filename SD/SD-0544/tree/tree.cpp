#include <bits/stdc++.h>

using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	int u;
	bool haschild[8000];
	int father[8000]={0};
	int v[8000],vf[8000];
	int n,m;
	int sum;
	for(int times=0;times<t;times++){
		sum=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			haschild[i]=0;
			vf[i]=0;
			v[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>u;
			father[i]=u;
			haschild[u]=1;
		}
		for(int i=n;i>=1;i--){
			u=father[i];
			if(haschild[i]==0){
				v[i]=vf[u];
				vf[u]++;
			}
			v[u]=max(v[u],v[i]+1);
		}
		for(int i=1;i<=n;i++){
			if(haschild[i]){
				sum+=v[i]+1;
			}else if(v[i]==0){
				sum++;
			}
		}
		cout<<sum<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
1
9 2
1 1 2 2 2 3 5 5
*/
