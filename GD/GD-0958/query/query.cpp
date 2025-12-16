#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
using namespace std;
const int N=5e4+10;
bool Mst;
int n,q;
int a[N],L[N],R[N];
int sa[N],a1[N];
int b[N];
int mx[10010][1030];
int mx1[N][35];
uint out[35][35];

int que[N],l,r;
bool Med;
signed main()
{
//	cerr<<(&Med-&Mst)/1048576.0<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	int A=1,B=1,BF=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sa[i]=sa[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>L[i]>>R[i];
		A&=L[i]==R[i];
		B&=R[i]<=32;
		b[L[i]]=b[R[i]+1]=1;
	}
	for(int i=1;i<=n;i++) b[i]=b[i]+b[i-1];
	cerr<<A<<" "<<B<<endl;
	if(n<=1e4 && BF)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=b[n];j++)
			{
				mx[i][j]=-1e18;
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				a1[j]=sa[j+i-1]-sa[j-1];
			}
			l=1,r=0;
			for(int j=1;j<=n;j++)
			{
				while(l<=r && que[l]+i-1<j) l++;
				if(j<=n-i+1)
				{
					while(l<=r && a1[que[r]]<=a1[j]) r--;
					que[++r]=j;
				}
//				cerr<<j<<" "<<i<<" "<<que[l]<<" "<<a1[que[l]]<<endl;
				mx[j][b[i]]=max(mx[j][b[i]],a1[que[l]]);
			}
		}
		for(int i=1;i<=q;i++)
		{
			uint ans=0;
			for(int j=1;j<=n;j++)
			{
				int mxx=-1e18;
				for(int k=b[L[i]];k<=b[R[i]];k++)
				{
					mxx=max(mxx,mx[j][k]);
				}
				uint p=1ull*mxx*j;
//				cerr<<i<<" "<<j<<"   "<<mxx<<endl;
				ans=ans^p;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(A)
	{
		for(int i=1;i<=q;i++)
		{
			uint ans=0;
			for(int j=1;j<=n-L[i]+1;j++)
			{
				a1[j]=sa[j+L[i]-1]-sa[j-1];
			}
			l=1,r=0;
			for(int j=1;j<=n;j++)
			{
				while(l<=r && que[l]+L[i]-1<j) l++;
				if(j<=n-L[i]+1)
				{
					while(l<=r && a1[que[r]]<=a1[j]) r--;
					que[++r]=j;
				}
//				cerr<<j<<" "<<i<<" "<<que[l]<<" "<<a1[que[l]]<<endl;
				uint p=1ull*a1[que[l]]*j;
				ans^=p;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(B)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=32;j++)
			{
				mx1[i][j]=-1e18;
			}
		}
		for(int i=1;i<=32;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				a1[j]=sa[j+i-1]-sa[j-1];
			}
			l=1,r=0;
			for(int j=1;j<=n;j++)
			{
				while(l<=r && que[l]+i-1<j) l++;
				if(j<=n-i+1)
				{
					while(l<=r && a1[que[r]]<=a1[j]) r--;
					que[++r]=j;
				}
//				cerr<<j<<" "<<i<<" "<<que[l]<<" "<<a1[que[l]]<<endl;
				mx1[j][i]=max(mx1[j][i],a1[que[l]]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int l=1;l<=32;l++)
			{
				int mxx=-1e18;
				for(int r=l;r<=32;r++)
				{
					mxx=max(mxx,mx1[i][r]);
					uint p=1ull*mxx*i;
					out[l][r]^=p;
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			uint ans=0;
			cout<<out[L[i]][R[i]]<<endl;
		}
		return 0;
	}
}
/*
T4 query
1 O(nq^2+n^2) 20min 11:10-
2 A qn    20min
3 B 32n*q 20min

g++ check.cpp -o check.exe
g++ query.cpp -o query.exe
./query.exe
./check.exe

4
2 4 -5 1
3
1 2
3 4
1 4

*/
