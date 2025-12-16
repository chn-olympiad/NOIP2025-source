#include<bits/stdc++.h>
using namespace std;

long long op,n,a[50010],l,r,pre[50010],m,cnt,ans;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	unsigned long long op=pow(2,64);
	cin>>n;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	
	cin>>m;
	for(long long i=1;i<=m;i++){
		cin>>l>>r;
		ans=0;
		for(long long j=1;j<=n;j++){
			cnt=-1e11;
			for(long long k=l;k<=r;k++){
				
				for(long long x=max(j-k+1,(long long)1);x<=j;x++){
					cnt=max(cnt,pre[x+k-1]-pre[x-1]);	
				}
			}
		//	cout<<cnt<<" ";
			ans=ans^(cnt*j);
		//	cout<<ans<<endl;
		}
		//ans+=op;
		if(ans<0) cout<<op+ans+1<<endl;
		else cout<<ans<<endl;
	}
	
	
	
	
	return 0;
} 
