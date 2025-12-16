#include<bits/stdc++.h>
using namespace std;
int a[8005],b[8005],c[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(m==2){
			for (int i=0;i<n-1;i++){
				int nm;
				cin>>nm;
				a[nm-1]++;
				b[i+1]=nm;
				c[i]=0;
			}
			int cnt=0,maxn=0;
			for (int i=n-1;i>0;i--){
				if(!a[i] && b[i]!=1){
					if(!c[b[i]]){
						cnt++;
					}
					c[b[i]]++;
				}
				if(!a[i] && b[i]==1){
					cnt++;
				}
				if(a[i] && b[i]==1){
					cnt+=a[i]+1;
				}
				maxn=max(maxn,a[i]);
			}
			cnt+=maxn+2;
			cout<<cnt<<endl;
		}
		else{
			cout<<n*(n+1)/2<<endl;
		}
	}
	return 0;
}
