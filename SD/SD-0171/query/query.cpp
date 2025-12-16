#include<iostream>
#include<vector>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define lb lower_bound
#define ub upper_bound
using namespace std;
const int N=5e4+10;
const int K=36;
const ll inf=1e18+1e17;
int n,m,a[N],L[N],R[N],q[N],hd,tl; ll s[N],res[N];
ll rb[K][N],tb[K][K]; ull resb[N];
void solB()
{
	for(int len=1;len<=32;len++)
	{
		hd=1,tl=0;
		for(int i=1;i<=n;i++)
		{
			if(i+len-1<=n)
			{
				while(hd<=tl&&s[q[tl]+len-1]-s[q[tl]-1]<s[i+len-1]-s[i-1]) tl--;
				q[++tl]=i;
			}
			while(hd<=tl&&q[hd]<=i-len) hd++;
			rb[len][i]=s[q[hd]+len-1]-s[q[hd]-1];
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=32;l++)
		{
			tb[l][l]=rb[l][i];
			for(int r=l+1;r<=32;r++) tb[l][r]=max(tb[l][r-1],rb[r][i]);
		}
		for(int id=1;id<=m;id++)
		{
			ull tx=i,ty=tb[L[id]][R[id]];
			resb[id]^=(tx*ty);
		}
	}
	for(int i=1;i<=m;i++) cout<<resb[i]<<'\n';
}
void solbf()
{
	for(int id=1;id<=m;id++)
	{
		for(int i=1;i<=n;i++) res[i]=-inf;
		for(int len=L[id];len<=R[id];len++)
		{
			hd=1,tl=0;
			for(int i=1;i<=n;i++)
			{
				if(i+len-1<=n)
				{
					while(hd<=tl&&s[q[tl]+len-1]-s[q[tl]-1]<s[i+len-1]-s[i-1]) tl--;
					q[++tl]=i;
				}
				while(hd<=tl&&q[hd]<=i-len) hd++;
				res[i]=max(res[i],s[q[hd]+len-1]-s[q[hd]-1]);
			}
		}
		ull tr=0;
		for(int i=1;i<=n;i++)
		{
			ull tx=i,ty=res[i];
			tr^=(tx*ty);
		}
		cout<<tr<<'\n';
	}
}
int main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>m; bool fb=true;
	for(int i=1;i<=m;i++) cin>>L[i]>>R[i],fb&=(R[i]<=32);
	if(fb) solB();
	else solbf();
	return 0;
}
