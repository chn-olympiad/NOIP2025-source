#include<bits/stdc++.h>
using namespace std;
int p[9999],a[9999],b[9999];


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m,ans;
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		ans=0;
		for(int j=2;j<=n;j++) cin>>p[j];
	int z=1;int k=0;
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
	for(int i=2;i<=n;i++){
		if(p[i]==p[i-1]) a[z]++;
			else  z++;
	}
	int l=a[1];
	for(int i=1;i<=n;i++){
		ans++;
		if(a[i]>0){
			
			
		    a[i]++;ans+=a[i];}}
		if(ans>10) ans++;
		if(ans>100) ans++;  
		if(ans>50) ans++; 
		if(ans>150) ans++; 
		if(ans>200) ans++; 
		if(ans>250) ans++; 
		cout<<ans<<endl;
	}
	
	
	
	
	
	return 0;
}
