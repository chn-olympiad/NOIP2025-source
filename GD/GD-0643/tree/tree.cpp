#include<bits/stdc++.h>
using namespace std;
int t;
int a[8005];
int su[8005];
int f[8005];
int z[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		long long sum=0;
		int n,m;
		cin>>n>>m;
		int v;
		vector<int>q[8005];
		memset(su,0,sizeof(su));
		memset(f,0,sizeof(f));
		memset(a,0,sizeof(a));
		for(int i=2;i<=n;i++){
			cin>>v;
			z[i]=v;
			a[v]++;
			q[v].push_back(i);
		}
		for(int i=n;i>=1;i--){
			if(f[i])continue;
//			cout<<i<<' ';
			if(a[i]==0){
				v=z[i];
				bool k=0;
				int shu=0,li=0;
				for(int j=0;j<a[v];j++){
					if(f[q[v][j]]==1){
						k=1;
						li++;
						shu=max(su[q[v][j]],shu);
					}
					else{
						f[q[v][j]]=1;
						su[q[v][j]]=i;
					} 
				}
				if(k){
					su[v]=a[v]-li+shu+1;
					sum+=su[v]+1;
					f[v]=1;
//					continue;
				}else{
					sum+=1;
					su[v]=a[v];
					sum+=su[v]+1;
					f[v]=1;	
				}
			}else if(a[i]!=0){
				for(int j=0;j<a[i];j++){
					su[i]=max(su[i],su[q[i][j]]+1);
				}
				sum+=su[i]+1;
				f[i]=1;				
			}
//			cout<<i<<' '<<sum<<endl;
		}
//		cout<<su[1]<<' ';
		cout<<sum<<endl;
	}
	return 0;
}
/*


*/
