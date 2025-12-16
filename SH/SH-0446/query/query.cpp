#include<bits/stdc++.h>
using namespace std;
long long n,a[50010],q,ans[50010];
unsigned long long res;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int k=1,l,r;k<=q;k++){
		res=0;
		memset(ans,-127,sizeof(ans));
		cin>>l>>r;
		for(int len=l;len<=r;len++)
			for(int i=1;i<=n-len+1;i++)
				for(int j=i;j<=i+len-1;j++)
					ans[j]=max(ans[j],a[i+len-1]-a[i-1]);
		for(int i=1;i<=n;i++)res^=i*ans[i];
		cout<<res<<"\n";
	}
	return 0;
}
