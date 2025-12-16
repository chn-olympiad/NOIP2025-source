#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
int l[100000];
int mxl[100000];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	/*
	cin>>n;
	memset(mxl,-0x3f,sizeof(mxl));
	for(int i=1;i<=n;i++)cin>>l[i];
	int q,lf,r;
	cin>>q;
	while(q--){
		cin>>lf>>r;
		for(int i=lf;i<=r;i++){
			for(int j=1;j<=n-i+1;j++){
				int sum=0;
				for(int k=j;k<j+i;k++){
					sum+=l[k];
				}
				for(int k=j;k<j+i;k++){
					mxl[j]=max(mxl[j],sum);
				}
			}
		}
		for(int i=1;i<=n;i++){
			cout<<mxl[i]<<' ';
		} 
		cout<<'\n';
		int x=mxl[1];
		for(int i=2;i<=n;i++){
			x^=mxl[i];
		} 
		cout<<x;
		for(int i=1;i<=n;i++)mxl[i]=-0x3f3f3f3f3f3f3f3f;
	}*/
	cout<<":(";
}
