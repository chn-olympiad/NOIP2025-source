#include<bits/stdc++.h>
using namespace std;
int f[100010],jia[100010][2],z[100010]={0};
int n,m;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>jia[i][0]>>jia[i][1];
	}
	f[0]=0;
	for(int j=1;j<=m;j++){//jia int j=m;j>=1;j--
		for(int i=1;i<=n;i++){//shuliang int i=n;i>=1;i--
			if(j>=jia[i][z[i]]) {
				if(f[j]<f[j-jia[i][z[i]]]+1){
					f[j]=f[j-jia[i][z[i]]]+1;
					z[i]++;
					z[i]%=2;
				}
			}
		}
	//for(int i=1;i<=n;i++) z[i]=0;
	}
	//for(int i=1;i<=m;i++) cout<<f[i]<<' ';
	cout<<f[m];
	return 0;
}
