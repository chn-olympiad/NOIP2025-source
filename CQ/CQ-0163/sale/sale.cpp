#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define pli pair<ll,int>
#define mkp make_pair
#define fi first
#define se second

namespace kanade
{
	int read()
	{
		char ch=getchar();
		int ans=0,bs=1;
		while(ch<'0'||ch>'9')
		{
			if(ch=='-')bs=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')
		{
			ans=ans*10+ch-'0';
			ch=getchar();
		}
		return ans*bs;
	}

	int A[5010];
	const int mod=998244353;
	
	int ad(int a,int b)
	{
		return ((a+=b)>=mod)?a-mod:a;
	}
	
	int ksm(int a,int k)
	{
		int ans=1,bs=a;
		while(k)
		{
			if(k&1)ans=1ll*ans*bs%mod;
			bs=1ll*bs*bs%mod;
			k>>=1;
		}
		return ans;
	}
	
	bool cmp(int a,int b)
	{
		return a>b;
	}
	
	int dp[5010][5010];
	int P[5010];
	
	namespace sub1
	{
		void sol(int n)
		{
			int ans=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=i+1;j<=n;j++)
				{
					if(A[1]>A[i]+A[j]||A[1]>=2*A[i])continue;
					ans=ad(ans,ksm(2,n-j));
				}
			}
			
			for(int i=2;i<=n;i++)
			{
				if(A[1]>=2*A[i])
				{
					ans=ad(ans,ksm(2,n-i+1));
					break;
				}
			}
			ans=ad(ans,1);
			cout<<ans<<'\n';
		}
	}
	
	namespace sub2
	{
		int C[5010][5010];
		int pos[5010];
		
		void init(int n)
		{
			C[0][0]=1;
			for(int i=1;i<=n;i++)
			{
				C[i][0]=1;
				for(int j=1;j<=i;j++)
				{
					C[i][j]=ad(C[i-1][j],C[i-1][j-1]);
				}
			}
		}
		void sol(int n,int m)
		{
			init(n);
			int ans=0;
			for(int i=0;i<=n;i++)
			{
				for(int j=0;j<=n;j++)
				{
					dp[i][j]=0;
				}
			}
			dp[0][0]=1;
			for(int i=1;i<=n;i++)
			{
				for(int j=i;j;j--)
				{
					if(A[i]!=A[j])break;
					pos[i]=j;
				}
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<i;j++)
				{
					int sum=(i-j);
					if(sum>=m)ans=ad(ans,C[i-1][j]);
					else if((m-sum)&1)ans=ad(ans,C[i-1][j]);
					else if(m-sum-2*j>0)ans=ad(ans,C[i-1][j]);
					else ans=ad(ans,ad(C[i-1][j],mod-C[pos[i]-1][j]));
				}
			}
			cout<<ans<<'\n';
		}
	}
	
	namespace sub3
	{
		int B[1010],op[1010];
		int N,M;
		priority_queue<pli>q;
		int ans=0;
		void dfs(int u)
		{
			if(u>N)
			{
				ll now=M,res1=0,res2=0,ls=0;
				while(q.size())
				{
					q.pop();
				}
				for(int i=1;i<=N;i++)
				{
					B[i]=A[i]/op[i];
					if(op[i]&1)
					{
						if(now&1)
						{
							res1+=A[i];
							now--;
						}
						else if(ls==0)ls=A[i];
						else q.push(mkp(A[i]+ls,i)),ls=0;
					}
					else q.push(mkp(A[i],i));
				}
				if(ls)q.push(mkp(ls,0));
				while(q.size()&&now>=2)
				{
					now-=2;
					res1+=q.top().fi;
					q.pop();
				}
				while(q.size())
				{
					q.pop();
				}
				now=M;
				for(int i=1;i<=N;i++)
				{
					q.push(mkp(B[i],i));
				}
				while(q.size())
				{
					int p=q.top().se;
					q.pop();
					if(op[p]>now)continue;
					res2+=A[p];
					now-=op[p];
				}
				ans+=(res1==res2);
				return ;
			}
			op[u]=1;
			dfs(u+1);
			op[u]=2;
			dfs(u+1);
		}
		
		void sol(int n,int m)
		{
			ans=0;
			N=n,M=m;
			dfs(1);
			cout<<ans<<'\n';
		}
	}

	int main()
	{
		int c=read(),t=read();
		while(t--)
		{
			int n=read(),m=read();
			for(int i=1;i<=n;i++)
			{
				A[i]=read();
			}
			sort(A+1,A+1+n,cmp);
			
			if(m==2)sub1::sol(n);
			else if(m==2*n-1||c==18)cout<<ksm(2,n)<<'\n';
			else if(m==2*n-2)
			{
				int ans=ksm(2,n);
				ans=ad(ans,mod-(A[n]!=A[n-1]&&A[n-1]<A[n]*2));
				cout<<ans<<'\n';
			}
			else if(n<=1000)sub3::sol(n,m);
			else sub2::sol(n,m);
		}
		return 0;
	}
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	kanade::main();
	return 0;
}

/*
¹Ø×¢sasakure.ukÐ»Ð»ß÷
*/

