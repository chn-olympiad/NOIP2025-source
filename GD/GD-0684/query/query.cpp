#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,l,r,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	    
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		if(l==r){
			for(int i=1;i<=n;i++)
			    ans+=(a[i]*i)%(1<<64);
		}
		cout<<~ans<<endl;
	}
	return 0;
} 
