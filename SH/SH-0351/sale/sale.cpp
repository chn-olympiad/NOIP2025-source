#include <bits/stdc++.h>
using namespace std;
int c,t,n,m;
double w[5010],b[5010];
long long maxx=0,ans=0;
struct node{
	double xin;int id;
};
struct no{
	double jia;int id;
};
bool com(no x,no y){
	return x.jia>y.jia;
}
node co[5010];
long long dp[10010];
long long mod=998244353;
bool cmp(node x,node y){
	if(x.xin>y.xin)
	{
		return true;
	}
	else if(x.xin==y.xin)
	{
		if(b[x.id]>b[y.id])
		{
			return true;
		}
		else if(b[x.id]==b[y.id]){
			if(x.id<y.id){
				return true;
			}
			else return false;
		}
		else return false;
	}
	else{
		return false;
	}
}
long long zuijia(){
	for(int i=0;i<n;i++)
		{
			for(int j=m;j>=(int)w[i];j--)
			{
				if(dp[j]<dp[j-(int)w[j]]+(int)b[i]){
					dp[j]=dp[j-(int)w[j]]+(int)b[i];
				}
				//cout<<"dp"<<dp[j-(int)w[j]]+(int)b[i]<endl;
			}
		}
	return dp[m];
}
long long quickpow(long long x,long long v)
{
	long long res=1;
	while(v)
	{
		//cout<<x<<v;
		if(v&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		v>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		maxx=0,ans=0;
		int f=1;
		cin>>n>>m;
		for(int i=0;i<n;i++)
		{
			cin>>b[i];
			if(i!=0&&b[i]!=b[i-1])
			{
				f=0;
			}
		}
		//cout<<f;
		if(f==1)
		{
			cout<<quickpow(2,n)<<"\n";
			continue;
		}
		for(int i=0;i<(1<<n);i++)
		{
			//cout<<i<<endl;
			for(int j=0;j<n;j++)
			{
				if(i&(1<<j))
				{
					w[j]=2;
				}
				else{
					w[j]=1;
				}
				co[j].xin=b[j]/w[j];
				co[j].id=j;
			}
			for(int j=0;j<n;j++)
			{
				cout<<w[j];
			}
			cout<<endl;
			sort(co,co+n,cmp);
			long long temp=0;
			//int flag=1;
			//cout<<endl;
			for(int j=0;j<n;j++)
			{
				//cout<<co[j].id<<endl;
				if(m>=w[co[j].id]){
					m-=w[co[j].id];
					temp+=b[co[j].id];
					//cout<<"xian"<<temp<<endl;
				}
			}	
			if(temp==zuijia())
			{
				ans++;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
