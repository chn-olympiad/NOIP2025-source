#include<bits/stdc++.h>
using namespace std;
long long n,q,l,r,ss,a[100005],s[100005];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>l>>r,ans=0;
		for(int i=1;i<=n;i++){
			ss=0;
			for(int j=l;j<=r;j++)
				for(int k=1;j+k-1<=n&&k<=i;k++)
					ss=max(ss,s[j+k-1]-s[k-1]);
			ans+=ss*i;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}

