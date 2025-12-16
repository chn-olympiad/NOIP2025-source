#include<bits/stdc++.h>
using namespace std;
long long mod=998244353,id,qt,n,m,ans,p[100010],p_[100010],cnt[100010],cnt1[100010],a[100010],f[100010];
bool vis[100010];
struct node
{
	long long x,y,z,id;
}b[2000010];
bool cmp(node aa,node bb)
{
	if(aa.z==bb.z)
	{
		if(aa.x==bb.x)
		{
			return aa.id<bb.id;
		}
		return aa.x>bb.x;
	}
	return aa.z>bb.z;
}
long long ksm(long long x,long long y)
{
	if(y<0) return 0;
	long long num=1;
	while(y)
	{
		if(y%2) num=num*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return num;
}
long long C(long long x,long long y)
{
	if(x<y) return 0;
	return p[x]*p_[y]%mod*p_[x-y]%mod;
}
void solve1()
{
	ans=0;
	for(long long i=0;i<(1<<n);i++)
	{
		for(long long j=1;j<=n;j++)
		{
			if((1<<(j-1))&i) b[j]={a[j],2,a[j],j};
			else b[j]={a[j],1,a[j]*2,j};
		}
		sort(b+1,b+1+n,cmp);
		long long x=0,y=0,z=0;
		for(long long j=1,sum=m;j<=n && sum;j++)
		{
			if(b[j].y==1 && sum==2) x=j;
			if(b[j].y==1 && sum==1) y=j;
			if(b[j].y==2 && sum==1 && !z) z=j;
			if(sum>=b[j].y) sum-=b[j].y;
		}
//		if((1<<0)&i) cout<<2<<" ";
//		else cout<<1<<" ";
//		if((1<<1)&i) cout<<2<<" ";
//		else cout<<1<<" ";
//		if((1<<2)&i) cout<<2<<" ";
//		else cout<<1<<" ";
//		cout<<x<<" "<<y<<" "<<z<<" "<<b[x].z<<" "<<b[y].z<<" "<<b[z].z<<endl;
		if(!x || !z) ans++;
		else if(b[x].x+b[y].x>=b[z].x) ans++;
//		else cout<<i<<endl;
	}
	cout<<ans<<"\n";
}
void solve()
{
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
		b[i]={a[i],1,a[i]*2,i};
		b[i+n]={a[i],2,a[i],i};
	}
	if(n<=10)
	{
		solve1();
		return;
	}
	if(m==2*n-1)
	{
		cout<<ksm(2,n)<<"\n";
		return;
	}
	sort(b+1,b+1+n*2,cmp);
	b[n*2+1]={0,1,0,n+1};
	for(long long i=1;i<=n*2;i++)
	{
		f[i]=0;
//		cout<<i<<" "<<cnt<<" "<<cnt1<<" "<<f[i]<<endl;
	}
	ans=0;
	cnt[1]=cnt[0];
	cnt1[1]=cnt1[0];
	if(b[1].y==1) cnt[1]++,vis[b[1].id]=true;
	if(b[1].y==2) cnt[1]--,cnt1[1]++,vis[b[1].id]=false;
	for(long long i=2,la=0,laa=0,ne=0;i<=n*2;i++)
	{
		cnt[i]=cnt[i-1];
		cnt1[i]=cnt1[i-1];
		if(b[i].y==1) cnt[i]++,vis[b[i].id]=true;
		if(b[i].y==2) cnt[i]--,cnt1[i]++,vis[b[i].id]=false;
		if(b[i].y==1)
		{
			laa=la;
			la=i;
		}
		if(b[i].y==2)
		{
			if(b[i-1].id==b[i].id) la=laa;
			if(ne<=i) ne=i+1;
			while(ne<=n*2 && b[ne].y==2) ne++;
//			cout<<i<<" "<<la<<" "<<ne<<" ";
//			if(vis[b[la].id]) cnt[i]--;
//			if(!vis[b[la].id]) cnt1[i]--;
			for(long long j=0;j<=cnt[i-1];j++)
			{
				f[i]=(f[i]+C(cnt[i-1],j)*C(cnt1[i-1],m-j-cnt1[i-1])%mod)%mod;
			}
//			if(vis[b[la].id]) cnt[i]++;
//			if(!vis[b[la].id]) cnt1[i]++;
//			cout<<i<<" "<<b[i].x<<" "<<b[i].y<<" "<<b[i].z<<" "<<b[i].id<<endl;
			long long cntt=n-cnt[i]-cnt1[i];
//			cout<<i<<" "<<la-1<<" "<<ne<<" "<<cnt[i-1]<<" "<<cnt1[i-1]<<" "<<cntt<<" "<<f[i]<<"*"<<ksm(2,cntt)<<" ";
//			if(b[la].x+b[ne].x<b[i].x) cout<<"Yes"<<endl;
//			else cout<<"No"<<endl;
			/*
			a w xjb 
			5 1 5.0 
			3 1 3.0 
			5 2 2.5 
			3 2 1.5 
			1 1 1.1 
			1 2 0.5 
			*/
//			cout<<"A";
			if(b[la].x+b[ne].x<b[i].x) ans=(ans+f[i]*ksm(2,cntt)%mod)%mod;
			if(b[i-1].id==b[i].id) la=i-1;
		}
	}
//	for(long long i=1;i<=n*2;i++)
//	{
//		cout<<i<<" "<<f[i]<<endl;
//	}
	cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
}
int main()
{
//	freopen("sale4.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	p[0]=p_[0]=1;
	for(long long i=1;i<=100000;i++) p[i]=p[i-1]*i%mod;
	p_[100000]=ksm(p[100000],mod-2);
	for(long long i=99999;i>=1;i--) p_[i]=p_[i+1]*(i+1)%mod;
	cin>>id>>qt;
	while(qt--) solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

1 483903342 1 967806684 1
2 335678433 1 671356866 2
3 251607302 1 503214604 5
4 483903342 2 483903342 1
5 241951671 1 483903342 3
6 241951671 1 483903342 4
7 335678433 2 335678433 2
8 251607302 2 251607302 5
9 241951671 2 241951671 3
10 241951671 2 241951671 4

0 1
3 2
1 3 5

a w xjb 
5 1 5.0 
3 1 3.0 
5 2 2.5 
3 2 1.5 
1 1 1.1 
1 2 0.5 

1 1 1
1 2 1
 1 1 2
1 2 2
2 1 1
2 2 1
2 2 2

3 1 3.0
5 2 2.5
1 2 0.5

3 1 3.0
5 2 2.5
1 1 1.0
*/
