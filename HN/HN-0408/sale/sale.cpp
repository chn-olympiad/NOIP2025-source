#include<bits/stdc++.h>
#define int long long
using namespace std;
const int kN=8000+10,kM=1e5+10,kMod=998244353;

void Work();
int Fpow(int,int,int);
int C(int,int);

int input[kN],dp[kN][kN*2],inv[2*kN],a[2*kN];

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	dp[0][0]=1;
	for(int i=1;i<=8000;i++)
		for(int j=i;j<=2*8000;j++)
		{
			dp[i][j]=dp[i-1][j-1];
			if(j>=2)(dp[i][j]+=dp[i-1][j-2])%=kMod;
		}
	a[0]=1;for(int i=1;i<=2*8000;i++)a[i]=a[i-1]*i%kMod;
	inv[2*8000]=Fpow(a[2*8000],kMod-2,kMod);
	for(int i=2*8000;i>=1;i--)inv[i-1]=inv[i]*i%kMod;
	int c,T;cin>>c>>T;
	while(T--)Work();
}

void Work()
{
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)scanf("%lld",&input[i]);
	sort(input+1,input+n+1);
	int ans=0;
	for(int i=1;i<=n;i++)//枚举唯一不合法元素
	{
		int loat=i-1;
		while(loat&&input[loat]*2>input[i])loat--;
		if(loat<=0)continue;
		for(int j=loat+1;j<=n;j++)
			if(j!=i)
			{
				int temp=0;
				if(j<i)
				{
					int num1=i-j-1,num2=n-i,sum=m-2;
					for(int k=0;k<=sum;k++)(temp+=C(num1,k)*dp[num2][sum-k])%kMod;
				}
				else 
				{
					int sum=m-2;
					if((j-i-1)*2>sum)continue;
					temp=dp[n-j][sum-(j-i-1)*2];
				}
				int sum=input[i]-input[j];
				if(sum<0)continue;
				int l=1,r=loat,res=0;
				while(l<=r)
				{
					int mid=l+r>>1;	
					if(input[mid]<sum)l=mid+1,res=mid;
					else r=mid-1;
				}
				(ans+=Fpow(2,res,kMod)*temp)%=kMod;
			}
	}
	cout<<(Fpow(2,n,kMod)+kMod-ans)%kMod<<endl;
}

int Fpow(int a,int b,int mod)
{
	int ans=1;
	for(;b;a=a*a%mod,b>>=1)if(b&1)ans=ans*a%mod;
	return ans;
}

int C(int n,int m){return n<m? 0:a[n]*inv[n-m]%kMod*inv[m]%kMod;}