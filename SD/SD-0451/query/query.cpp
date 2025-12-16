#include<bits/stdc++.h>
using maespace std;
int n,a[50004],q,f[50004];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<n;i++){
		cin>>a[i];
		if(a[i]<=n&&a[i]>=1)f[i]=1;
		f[i]+=f[i-1];
	}
	cin>>q;
	for(int i=0;i<q;i++){
		int l.r;
		cin>>l>>r;
		if(l==r){
			for(int i=)
		}
	}
	return 0;
} 
