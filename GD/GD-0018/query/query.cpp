#include<bits/stdc++.h>
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,l,r) for(int i=(l);i>=(r);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
#define pi pair<int,int>
#define eb emplace_back
#define vi vector<int>
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=50007;
const ll inf=1e17;
int n,Q,a[N],h,t,q[N],bz[N];
ll suf[N],pre[N],g[N],ans1[N],ans2[N];
void Calc1(int l,int r,int mid,int u,int v)
{
	suf[mid]=0;
	fd(i,mid-1,l)
	{
		suf[i]=suf[i+1]+a[i];
	}
	ll s=0;
	int lt=l-1;h=1;t=0;
	fo(i,mid,r)
	{
		s+=a[i];
		int x=max(i-v+1,l),y=min(i-u+1,mid);
		while(h<=t&&q[h]<x) h++;
		while(lt<y)
		{
			lt++;
			while(h<=t&&suf[q[t]]<=suf[lt]) t--;
			q[++t]=lt;
		}
//		if(l==1&&r==3)
//		{
//			printf("  %d %lld\n",i,s);
//			fo(j,h,t) printf("%d %lld\n",q[h],suf[q[h]]);
//		}
		g[i]=h<=t?s+suf[q[h]]:-inf;
	}
	fd(i,r-1,mid) g[i]=max(g[i],g[i+1]);
//	if(l==1&&r==3)
//	{
//		printf("----\n");
//		fo(i,mid,r) printf("  %lld",g[i]);
//		printf("\n");
//	}
}
void calc1(int l,int r,int u,int v)
{
	int mid=l+v-1;
	reverse(a+l,a+r+1);mid=l+r-mid;Calc1(l,r,mid,u,v);
	fo(i,mid,r) ans1[l+r-i]=max(ans1[l+r-i],g[i]);
	reverse(a+l,a+r+1);mid=l+r-mid;Calc1(l,r,mid,u,v);
	fo(i,mid,r) ans1[i]=max(ans1[i],g[i]);
//	printf("=====\n");
//	fo(i,1,n) printf("%lld ",ans1[i]);
//	printf("\n");
}
void Calc2(int l,int r,int u)
{
	pre[l-1]=0;
	fo(i,l,r) pre[i]=pre[i-1]-a[i];
	ll s=0;
	int lt=l-2;ll mx=-inf;
	fo(i,l,r)
	{
		s+=a[i];
		while(lt<i-u) lt++,mx=max(mx,pre[lt]);
		g[i]=s+mx;
	}
	fd(i,r-1,l)
	{
		if(!bz[i+1]) g[i]=max(g[i],g[i+1]);
	}
	fo(i,l,r) ans2[i]=max(ans2[i],g[i]);
}
void calc2(int l,int r,int u)
{
	for(int i=l+u-1;i<=r;i+=u) bz[i]=1;
	reverse(a+l,a+r+1);reverse(bz+l,bz+r+1);Calc2(l,r,u);reverse(ans2+l,ans2+r+1);
	reverse(a+l,a+r+1);reverse(bz+l,bz+r+1);Calc2(l,r,u);
	pre[l-1]=0;suf[r+1]=0;
	fo(i,l,r) pre[i]=max(pre[i-1],0ll)+a[i];
	fd(i,r,l) suf[i]=max(suf[i+1],0ll)+a[i];
	for(int i=l+u-1;i+u<=r;i+=u)
	{
		ll s=pre[i]+suf[i+u];
		fo(j,i+1,i+u-1) s+=a[j];
		fo(j,i,i+u) ans2[j]=max(ans2[j],s);
	}
}
void work(int u,int v)
{
	for(int l=1;l+v-1<=n;l+=v)
	{
		calc1(l,min(l+v*2-2,n),u,v);
	}
	if(v==1) return;
	for(int l=1;l<=n;l+=v)
	{
		calc2(l,min(l+v-2,n),u);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	fo(i,1,n) scanf("%d",&a[i]);
	scanf("%d",&Q);
	fo(i,1,Q)
	{
		int u,v;
		scanf("%d%d",&u,&v);
		fo(j,1,n) ans1[j]=-inf,ans2[j]=-inf,bz[j]=0;
		work(u,v);
		ull ans=0;
		fo(j,1,n)
		{
			ans^=(ull)(j*max(ans1[j],ans2[j]));
		}
		printf("%llu\n",ans);
//		fo(j,1,n) printf("%lld ",max(ans1[j],ans2[j]));
//		printf("\n");
	}
}
