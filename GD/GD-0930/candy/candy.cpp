#include <bits/stdc++.h>
using namespace std;
int n,a[100002],b[100002],f[1000005],f1[1000005];
//bool c[1003];
long long m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m; 
	bool tt=1;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
		if(tt==1)if(a[i]!=b[i])tt=0;
		b[i]+=a[i];
	}
//	if(tt=1)dfs1(0);
//	dfs(0,c);
	if(tt==0){
		for(int i=1;i<=m;i++){
			if(f[i]==0)f[i]=f[i-1];
			int maxn=f[i];
			for(int j=0;j<n;j++){
				if(b[j]<=i)maxn=max(maxn,f[i-b[j]]+2);
			}
			f[i]=maxn;
		}
		for(int k=0;k<n;k++){
			for(int i=m;i>a[k];i--){
				f1[i]=max(f1[i],f1[i-a[k]]+1);
			}
		}
		int maxz=0;
		for(int i=0;i<=m;i++){
			maxz=max(maxz,f[i]+f1[m-i+1]);
		}
		cout<<maxz;
	}
	if(tt==1){
		for(int i=1;i<=m;i++){
			if(f[i]==0)f[i]=f[i-1];
			int maxn=f[i];
			for(int j=0;j<n;j++){
				if(a[j]<=i)maxn=max(maxn,f[i-a[j]]+1);
			}
			f[i]=maxn;
		}
		cout<<f[m];
	}
//	for(int i=1;i<=m;i++)cout<<f[i]<<" ";
//	cout<<endl;
//	for(int i=1;i<=m;i++)cout<<f1[m-i]<<" ";
//	cout<<endl;
//	cout<<f[m];
} 
