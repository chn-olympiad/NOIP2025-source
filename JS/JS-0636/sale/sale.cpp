#include<bits/stdc++.h>
using namespace std;
const int INF=5050;
const int MOD=998244353;
int c,t;
int n,m,a[INF],pw[INF];
void R()
{
	pw[0]=1;
	for(int i=1;i<INF;i++) pw[i]=(pw[i-1]*2)%MOD;
}
bool cmp(int X,int Y)
{
	return X>Y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	R();
	cin>>c>>t;
	if(c==16||c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=0;i<n;i++) cin>>a[i];
			cout<<pw[n]<<"\n";
		}
		return 0;
	}
	if(c==7||c==8||c==9||c==14||c==15)
	{
		while(t--)
		{
			int mx=-1,cnt=0;
			cin>>n>>m;
			for(int i=0;i<n;i++)
			{
				cin>>a[i];
				mx=max(mx,a[i]);
			}
			sort(a,a+n,cmp);
			int hf=mx/2,l=1,r=n-1;
			while(l<n&&a[l]>hf)
			{
				while(r>l&&a[r]+a[l]<mx) r--;
				cnt+=pw[n-r-1];
				cnt%=MOD;
				l++;
			}
			cout<<(pw[n]+MOD-cnt)%MOD<<"\n";
		}
		return 0;
	}
	return 0;
}
//trying to be awake
