#pragma GCC ("Ofast")
#include<bits/stdc++.h>
//#define int128 __int128
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define sp system("pause")
using namespace std;
const int maxn=5e4+10;
int n,q;
int a[maxn],ql[maxn],qr[maxn],ans[maxn],qu[maxn];
void solve(int j,int l,int r)
{
	int mx=-1e10;
	for(int k=min(j+r-1,n);k>=j;k--)
	{
		if(k-j+1>=l) mx=max(mx,a[k]-a[j-1]);
		ans[k]=max(ans[k],mx);
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		ql[i]=l,qr[i]=r;
		if(n<=1e4)
		{
			for(int j=1;j<=n;j++) ans[j]=-1e10;
			for(int j=1;j<=n;j+=7)
			{
				solve(j,l,r);
				if(j+1<=n) solve(j+1,l,r);
				else break;
				if(j+2<=n) solve(j+2,l,r);
				else break;
				if(j+3<=n) solve(j+3,l,r);
				else break;
				if(j+4<=n) solve(j+4,l,r);
				else break;
				if(j+5<=n) solve(j+5,l,r);
				else break;
				if(j+6<=n) solve(j+6,l,r);
				else break;
			}
			ull tot=0;
			for(int j=1;j<=n;j++) tot^=(((ull)j*(ull)ans[j]));
			cout<<tot<<endl;
			continue;
		}
		if(l==r)
		{
//			for(int i=l;i<=r;i++)
//			{
			int h=1,t=0;
			for(int j=n;j>=1;j--)
			{
				while(h<=t&&qu[h]-j>=l) h++;
				if(j>=l)
				{
					while(h<=t&&a[qu[t]]-a[qu[t]-l]<=a[j]-a[j-l]) t--;
					qu[++t]=j;
				}
				ans[j]=a[qu[h]]-a[qu[h]-l];
//				cout<<h<<' '<<t<<endl;
			}
			ull tot=0;
			for(int j=1;j<=n;j++) tot^=(((ull)j*(ull)ans[j]));
			cout<<tot<<endl;
			continue;
//			}
		}
		if(r-l<=32)
		{
			for(int j=1;j<=n;j++) ans[j]=-1e10;
			for(int p=l;p<=r;p++)
			{
				int h=1,t=0;
				for(int j=n;j>=1;j--)
				{
					while(h<=t&&qu[h]-j>=p) h++;
					if(j>=p)
					{
						while(h<=t&&a[qu[t]]-a[qu[t]-p]<=a[j]-a[j-p]) t--;
						qu[++t]=j;
					}
					ans[j]=max(ans[j],a[qu[h]]-a[qu[h]-p]);
	//				cout<<h<<' '<<t<<endl;
				}
			}
			ull tot=0;
			for(int j=1;j<=n;j++) tot^=(((ull)j*(ull)ans[j]));
			cout<<tot<<endl;
			continue;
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
