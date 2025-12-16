#include<bits/stdc++.h>
using namespace std;

const int N = 1e4 + 10;
const int mod = 998244353;

int n,m,a[N];
int sum[N],jc[N],inv[N];
bool cmp(int x,int y){return x>y;}
int fpow(int a,int b)
{
	int ret=1;
	while(b)
	{
		if(b&1) ret=1ll*ret*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return ret;
}
void pre()
{
	jc[0]=inv[0]=1;
	for(int i=1;i<N;i++) jc[i]=1ll*jc[i-1]*i%mod;
	for(int i=1;i<N;i++) inv[i]=fpow(jc[i],mod-2);
}
int C(int n,int m)
{
	if(n<m) return 0;
	return 1ll*jc[n]*inv[m]%mod*inv[n-m]%mod;
}

void solve()
{
	for(int i=1;i<=n+2;i++) a[i]=sum[i]=0;
	cin>>n>>m;
	sum[n+1]=1;
	for(int i=n;i>=1;i--)
		sum[i]=(1ll*sum[i+1]+fpow(2,n-i))%mod;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,cmp);
	int ans=0;
//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//	cout<<"\n";
	for(int h=1;h<n;h++)
	{
		int pos;
		for(int i=1;i<=n;i++)
			if(2ll*a[i]<=a[h]){pos=i;break;}
		while(pos<=n+1&&a[pos]>=a[h]-a[h+1]) pos++;
		for(int k=h+1;k<=n;k++)
		{
			if(2ll*a[k]<=a[h]) continue;
//			cout<<a[h]-a[k]<<"\n";
			while(pos-1>k&&a[pos-1]<a[h]-a[k]&&2ll*a[pos-1]<=a[h]) 
			{
				pos--;
//				cout<<pos<<" ";
			}
			if(m-1-h<0) continue;
			int cnt=C(k-2,m-1-h);
//			cout<<pos<<"\n"; 
//			continue; 
			ans=(1ll*cnt*sum[pos]%mod+ans)%mod;
//			cout<<k<<" "<<h<<" "<<cnt<<" "<<pos<<"\n";
		}
	}
	cout<<(1ll*fpow(2,n)-ans+mod)%mod<<"\n";
}

int main()
{
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pre();
	int T,c;cin>>c>>T;
	while(T--) solve();
	return 0;
}

/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/ 
