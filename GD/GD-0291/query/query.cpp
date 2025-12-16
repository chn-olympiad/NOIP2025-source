#include<bits/stdc++.h>
using namespace std;
#define N 50010
#define lll __int128
const lll mod = ((lll)1<<(lll)64);
void write(lll x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>=10) write(x/10);
	else if(x) return putchar(x%10+48),void();
	putchar(x%10+48);
}
int n,q;
lll a[N];
lll f[N][25];
lll ANS[N];
inline lll query(int l,int r)
{
	int k=log2(r-l+1);
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cin.tie(0)->sync_with_stdio(0);
//	freopen("query4.in","r",stdin);
//	freopen("query4.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int t;
		scanf("%d",&t);
		a[i]=t;
	}
//	for(int i=1;i<=n;i++) write(a[i]),cout<<' ';cout<<'\n';
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
//	write(a[123]);cout<<'\n';
	cin>>q;
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		if(l==r)
		{
			if(ANS[l])
			{
				write(ANS[l]);cout<<'\n';
				continue;
			}
			for(int i=1;i+l-1<=n;i++)
			{
				f[i][0]=a[i+l-1]-a[i-1];
			//	write(a[i+l-1]);cout<<'\n';
			}
			int len=n-l+1;
			for(int t=1;t<=20;t++)
				for(int i=1;i+(1<<t)-1<=len;i++) f[i][t]=max(f[i][t-1],f[i+(1<<(t-1))][t-1]);
			lll ans=0;
			for(int i=1;i<=n;i++)
			{
				int L=max(1,i-l+1),R=min(len,i);
			//	cout<<L<<' '<<R<<'\n';
				lll w=query(L,R);
			//	write(w);cout<<'\n';
				w=(w*i%mod+mod)%mod;
				ans^=w;
			}
			write(ans);cout<<'\n';
			ANS[l]=ans;
		}else{
			for(int i=1;i<=n;i++) ANS[i]=-1e12;
			for(int len=l;len<=r;len++)
			{
				for(int i=1;i+len-1<=n;i++)
				{
					int j=i+len-1;
					lll w=a[j]-a[i-1];
			//		cout<<i<<' '<<j<<'\n';
				//	write(w);cout<<'\n';
					for(int k=i;k<=j;k++) ANS[k]=max(ANS[k],w);
				}
			}
			lll ans=0;
			for(int i=1;i<=n;i++)
			{
				if(ANS[i]==-1e12) continue;
				lll w=ANS[i]*i%mod+mod;
				w%=mod;
				ans^=w;
		//		write(ANS[i]);cout<<'\n'; 
			}
			write(ans);
			cout<<'\n';
		}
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
*/
