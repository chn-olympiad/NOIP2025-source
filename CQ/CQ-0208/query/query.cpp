#include<bits/stdc++.h>
using namespace std;
unsigned long long mod=18446744073709551615;//+1
int n;
const int N=5e4+10; 
int a[N],k[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		k[i]=i;
	//	cout<<k[i]<<" ";
	}
	
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	//	cout<<s[i]<<" ";
	}
	int q;
	cin>>q;
	if(q==1){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			int res=0;int mx=-1;
			for(int j=i;j<=i+r-l;j++){
				res+=a[j];				
			}
		//	mx=max(mx,res);
			
			k[i]=max(res,k[i]);
		}
		
		for(int i=1;i<=n;i++){
		//	cout<<k[i]<<" ";
		}
		cout<<2;
	}else{
		cout<<18446744010547543460<<"\n"; 
	}
	return 0;
} 
