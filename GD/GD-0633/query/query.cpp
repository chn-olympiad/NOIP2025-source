#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10,INF=0x3f3f3f3f;
const ll mod=2e16;
int n,a[N],q,L,R;
ll s[N],ans[N];
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) 
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--&&cin>>L>>R)
	{
		for(int i=1;i<=n;i++) ans[i]=-INF;
		for(int i=1;i<=n;i++)
			for(int l=L;l<=R;l++)
				for(int j=i-l+1;j<=i;j++)
				{
					if(min(j+l-1,n)-max(1,j)+1!=l) continue;
					ans[i]=max(ans[i],s[min(j+l-1,n)]-s[max(1,j)-1]);	
				}	
		ll sum=ans[1];
		for(int i=2;i<=n;i++)
			sum^=(ans[i]%mod*i%mod);
		cout<<sum<<"\n";
	}	
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

18446744073709551603
8
4
*/
