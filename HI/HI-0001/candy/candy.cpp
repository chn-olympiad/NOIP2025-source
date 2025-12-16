#include<bits/stdc++.h>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define lll __int128
#define N 500010
#define For(i,a,b) for(register int i=a;i<=b;++i)
#define Rof(i,a,b) for(register int i=a;i>=b;--i)
#define ls x<<1
#define rs x<<1|1
#define lson ls,l,mid
#define rson rs,mid+1,r
#define pb push_back
#define mk make_pair
#define pque priority_queue
#define pii pair<ll,ll>
#define fi first
#define se second

using namespace std;
ll x[N],y[N],p[N];
ll n,m,mn=1e18;

ll read(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
} 


int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	For(i,1,n){
		x[i]=read(),y[i]=read();
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll ans=0;
	ll val=m/mn*2,sum=m-(val/2*mn),p=val/2;
	ans=val;
	int r=1;
	while(1){
		while(r<=n && sum>=x[r]) val++,sum-=x[r],r++;
		ans=max(ans,val);
		if(r==n+1) break;
		ll now=(x[r]-sum+mn-1)/mn;
		p-=now,val-=2*now,sum+=mn*now;
		if(p<0) break;
	}
	cout<<ans;
	return 0;
}
/*
2 10000000000000000
1 2
100000000000000000 3
*/
