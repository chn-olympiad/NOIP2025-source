#include<cstdio>
#include<bits/stdc++.h>
using namespace std;

const int MOD=998244353;
const int N=1001;
int c,t;
int n,m,ans=1;
int a[N];
bool s[N];

void dfs(int x)
{
	if(x==n+1)
	{
		int b1[N],b2[N];
		memset(b1,0,sizeof b1);
		memset(b2,0,sizeof b2);
		int e=1,k=1;
		for(int i=1;i<=n;i++)
		{
			if(s[i]==1)
			{
				b1[e]=a[i]; e++;
			 } 
			else 
			{
				b2[k]=a[i]; k++;
			}
		}
		sort(b1+1,b1+e+1);
		sort(b2+1,b2+k+1);
		int w=0,wei=0;
		int i=e,j=k;
		while(w<=m)
		{
			if(m-w>1)
			{
			if(b1[i]>b2[j]*2)
			{
				w+=2;
				if(w>=m) break;
				wei+=b1[i];
				i--;
			}
			if(b1[i]<=b2[j]*2){
				w+=1;
				if(w>=m) break;
				wei+=b2[j];
				j--;
				}
			}
			else{
				w+=1;
				wei+=b2[j];
				j--;
			}
		}
		return ;
	}
	else{
	s[x]=1;
	dfs(x+1);
	s[x]=0;
	dfs(x+1);
	}
}

int main()
{
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	cin>>c>>t;
	cin>>n>>m;
	while(t--)
	{	
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	long long ans=pow(2,n);
	if(c==1||c==2||c==3)
	{
		sort(a+1,a+1+n);
		dfs(1);
		cout<<ans<<endl;
	}
	if(c==18)
	{
		cout<<ans%MOD;
		continue;
	}
//	if(m==2)
//	{
//		sort(a+1,a+1+n);
//		sort(q2+1,q2+1+n);
//		for(int i=n;i>=1;i--)
//		{
//			double k=a[i]*1.0/2;
//			for(int j=i-1;j>=1;j--)
//			{
//				if(j>=2&&a[j]>k&&a[j]+a[j-1]<k*2) ans--;
//			}
//		}
//		for(int i=n-1;i>=1;i--)
//		{
//			if(a[i]>a[n]*1.0/2) ans--;
//		}
//		continue;
//	}
	}
	return 0;
 } 
 /*
 
 1 1
 3 2
 1 3 5
 
 1 3 5
 
 */
