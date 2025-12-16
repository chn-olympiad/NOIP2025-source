#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for(int i=0; i<n; i++)
#define repb(i,n) for(int i=n-1; i>=0; i--)
#define REP(i,a,b) for(int i=a; i<=b; i++)
#define REPB(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define mp make_pair

long long read()
{
	char c=getchar_unlocked();
	long long x=0,f=1;
	while(!isdigit(c)) f=(c=='-')?-1:1,c=getchar_unlocked();
	while(isdigit(c)) x=(x<<1)+(x<<3)+c-48,c=getchar_unlocked();
	return x*f;
}

void write(long long x)
{
	if(x<0) putchar_unlocked('-'),x=-x;
	if(x>=10) write(x/10);
	putchar_unlocked(x%10+48);
}

struct item
{
	long long org,w;
	double rat;
	long long num;
};

bool cmp(item a, item b)
{
	return (a.rat==b.rat)?((a.org==b.org)?(a.num<b.num):(a.org>b.org)):(a.rat>b.rat);
}

const int mod=998'244'353;

long long pow2(long long x)
{
	long long ans=1;
	for(int i=0; i<x; i++) ans<<=1, ans%=mod;
	return ans;
}

int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c=read(),t=read();
	while(t--)
	{
		long long n=read(),m=read(),cnt=0;
		long long a[5005];
		rep(i,n) a[i]=read();
		if(c<=6)
		{
			rep(i,1<<n)
			{
				//write(i);putchar_unlocked(':');putchar_unlocked('\n');
				long long w[5005];
				rep(j,n) w[j]=1+((i&(1<<j))!=0);//,write(w[j]);
				//putchar_unlocked('\n');
				long long dp[10005];
				memset(dp,0,sizeof dp);
				rep(i,n)
					REPB(j,m,w[i])
						dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
				long long ans=dp[m];
				item it[5005];
				rep(i,n)
					it[i].org=a[i],it[i].w=w[i],it[i].rat=a[i]*1.0/w[i],it[i].num=i;
				sort(it,it+n,cmp);
				long long sm=0,cur=m;
				rep(i,n)
				{
					//write(it[i].org),putchar_unlocked(','),write(it[i].w),putchar_unlocked('\n');
					if(cur>=it[i].w) cur-=it[i].w,sm+=it[i].org;
				}
				if(sm>=ans) cnt++,cnt%=mod;
			}
			write(cnt);putchar_unlocked('\n');
		}
		if(c==7 || c==8 || c==9 || c==14 || c==15)
		{
			//m=2
			/* 2 ways:
			 * I. let 1+1 be maximum
			 * reqs: i. max1+sec1>=maxall (2 sections, (2^a-1)*2^b)
			 * 		 ii. fill the rest with 2 (*1)
			 * II. let 2 be maximum
			 * reqs: i. max2.org~max2.org/2 has to be 2
			 * 		 ii. the rest : Ck2 sum should be less than max2.org/2 ...... set 1 and assign 2 to max1~(max2/2-max1), rest freely assign
			 * */
			sort(a,a+n);	// maxall=a[n-1]
			long long ans1=0;										// METHOD I:
			for(long long i=n-1; i>=0 && a[i]*2>a[n-1]; i--)		// enumerate max1
			{
				long long j=lower_bound(a,a+n,a[n-1]-a[i])-a;		// find lowest insert pos, [j,i) should have at least one 1; [0,j) can be assigned freely
				ans1+=(pow2(j)*(pow2(i-j)-1))%mod; ans1%=mod;
			}
			long long ans2=0;										// METHOD II: a[n-1]=max2.org
			long long hf=upper_bound(a,a+n,a[n-1]/2)-a;				// max2.org/2
			for(long long i=hf-1; a[i]*2>=a[n-1]/2; i--)
			{
				long long j=upper_bound(a,a+n,a[n-1]/2.0-a[i])-a;
				ans2+=pow2(j); ans2%=mod;
			}
			for(long long i=0; a[i]*2<a[n-1]/2; i++)
				ans2+=pow2(i), ans2%=mod;
			write((ans1+ans2)%mod);putchar_unlocked('\n');
		}
	}
	return 0;
}
