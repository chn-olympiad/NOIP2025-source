#include<bits/stdc++.h>
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _antirep(i,a,b) for(int i=(a);i>=(b);--i)
#define pll pair<LL,LL>
#define fir first
#define sec second
#define int LL
using namespace std;
typedef long long LL; 

const int N=5e4+5,inf=1e15;
string mod="18446744073709551616";
 
int n,Q,a[N];
int f[N][15];

int calc(int l,int r)
{ 
	int k=log2(r-l+1);
	if(f[l][k]<f[r-(1ll<<k)+1][k]) return f[l][k];
	return f[r-(1ll<<k)+1][k];
} 
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	cin>>n;
	_rep(i,1,n) cin>>a[i],a[i]+=a[i-1];
	 
	_rep(i,1,n) f[i][0]=a[i];
	for(int j=1;(1ll<<j)<=n+1;++j)
		for(int i=0;i+(1<<j)-1<=n;++i) 
		{
			if(f[i][j-1]<f[i+(1ll<<j-1)][j-1]) f[i][j]=f[i][j-1];
			else f[i][j]=f[i+(1ll<<j-1)][j-1];
		}
			
	
	cin>>Q;
	while(Q--)
	{
		int l,r,ans=0;
		cin>>l>>r;
		_rep(i,1,n)
		{
			int Max=-inf;
			_rep(R,i,n)
			{ 
				if(R-i+1>r) continue;
				int L1=max(0ll,R-r),L2=min(i-1,max(0ll,R-l)); 
				Max=max(Max,a[R]-calc(L1,L2));
			} 
			ans^=(i*Max);
		}
		if(ans>=0) cout<<ans<<"\n";
		else
		{
			ans=-ans;
			string res="";
			while(ans) res=(char)(ans%10+'0')+res,ans/=10;
			while(res.size()<20) res='0'+res; 
			
			int lst=0;
			_antirep(i,19,0)
			{
				int x=mod[i]-'0',y=res[i]-'0';
				if(x<y+lst) res[i]=(char)(x+10-y-lst+'0'),lst=1; 
				else res[i]=(char)(x-y-lst+'0'),lst=0; 
			}
			_rep(i,0,19) cout<<res[i]; cout<<"\n";
		}
	} 
	return 0;
}

