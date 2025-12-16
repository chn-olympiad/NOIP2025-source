#include<bits/stdc++.h>
using namespace std;
long long n,t,i,j,l,r,len,x,y,a[50005],s[50005],ans[50005];
unsigned long long z,res;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>n;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>t;
	while(t--)
	{
		cin>>l>>r;
		for(i=1;i<=n;i++) ans[i]=-1e18;
		for(len=l;len<=r;len++) for(x=1;x+len-1<=n;x++)
		{
			y=x+len-1;
			for(i=x;i<=y;i++) ans[i]=max(ans[i],s[y]-s[x-1]);
		}
		res=0;
		for(i=1;i<=n;i++)
		{
			if(ans[i]<0)
			{
				z=(1ull<<63)+ans[i]*i;
				z+=(1ull<<63);
			}
			else z=ans[i]*i;
			res^=z;
		}
		cout<<res<<"\n";
	}
	return 0;
} 
