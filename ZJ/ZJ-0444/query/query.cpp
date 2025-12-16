#include<bits/stdc++.h>
using namespace std;
int a[100005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	int q;
	cin>>q;
	while(q--){
		int l,r;
		long long k;
		cin>>l>>r;
		long long c= 1<<64;
		if(l==r){
			int ans=1*a[1];
			for(int i=2;i<=n;i++){
				long long x=i*a[i];
				if(x<0)x+=c;
				ans^=x;
			}
			cout<<ans<<endl;
		}else{
			
		}
			
	}
}
