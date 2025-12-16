#include<bits/stdc++.h>
#define ______ namespace
#define _______ std
using ______ _______;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') w=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=s*10+ch-'0',ch=getchar();
	return s*w;
}
const int mxn=5e4+5;
using ll=long long;
using ull=unsigned long long;
ll s[mxn];
int a[mxn];
int bl[mxn],br[mxn];
int n;
ll pre[mxn],nxt[mxn];
int q[mxn*2];
void solve(ll ans[],int L,int R)
{
	assert(R<L*2);
	assert(L<=R);
	int i,j,bcnt=0;
	for(i=1;i<=n;i+=L)
	{
		bl[++bcnt]=i,br[bcnt]=min(i+L-1,n);
		ll mx=-1e18;
		for(j=bl[bcnt];j<=br[bcnt];j++)
			mx=max(mx,s[j]),pre[j]=mx;
		mx=1e18;
		for(j=br[bcnt];j>=bl[bcnt];j--)
			mx=min(mx,s[j-1]),nxt[j]=mx; 
	}	
	for(i=1;i<=bcnt;i++)
	{
		int bl=::bl[i],br=::br[i];
		ll mx=-1e18;
		int ql=1,qr=0;
		int rt=bl+L-1;
		for(j=bl;j<=br;j++)
		{
			for(;rt<=n&&rt<=j+R-1;rt++)
			{
				while(ql<=qr&&s[q[qr]]<s[rt])
					qr--;
				q[++qr]=rt;
			}
			while(ql<=qr&&q[ql]<j+L-1) ql++;
//			assert(j+L-1>=br);
//			for(int k=j+L-1;k<=n&&k<=j+R-1;k++)
//				mx=max(mx,s[k]-s[j-1]);
			if(ql<=qr)
				mx=max(mx,s[q[ql]]-s[j-1]);
			ans[j]=max(ans[j],mx);
		}
		mx=-1e18;
		rt=br-L+1;
		ql=1,qr=0;
		for(j=br;j>=bl;j--)
		{
			for(;rt>0&&rt>=j-R+1;rt--)
			{
				while(ql<=qr&&s[q[qr]-1]>s[rt-1])
					qr--;
				q[++qr]=rt;
			}
			while(ql<=qr&&q[ql]>j-L+1) ql++;
//			assert(j-L+1<=bl);
//			for(int k=j-L+1;k>0&&k>=j-R+1;k--)
//				mx=max(mx,s[j]-s[k-1]);
			if(ql<=qr)
				mx=max(mx,s[j]-s[q[ql]-1]);
			ans[j]=max(ans[j],mx);
		}
		ll res=-1e18; 
		if(i+1<bcnt)
		{
			for(j=bl;j<=br;j++)
				if(j+R-1>=::bl[i+2])
					res=max(res,pre[min(j+R-1,n)]-s[j-1]);
//					res=max(res,pre[min(j+R-1,n)]-s[j-1]);
//			cout<<'#'<<L<<' '<<R<<' '<<res<<endl;
			for(j=::bl[i+1];j<=::br[i+1];j++)
				ans[j]=max(res,ans[j]);
		}
		if(i>2)
		{
			res=-1e18;
			for(j=bl;j<=br;j++)
				if(j-R+1<=::br[i-2])
					res=max(res,s[j]-nxt[max(1,j-R+1)]);
			for(j=::bl[i-1];j<=::br[i-1];j++)
				ans[j]=max(res,ans[j]);
		}
	}
//	for(i=0;i<=n;i++)
//	{
//		for(j=i+L;j<=i+R&&j<=n;j++)
//			for(int k=i+1;k<=j;k++)
//				ans[k]=max(ans[k],s[j]-s[i]);
//	}
}
ll ans[20][mxn];
ll anst[20][20][mxn]; 
ll tp[mxn];
int main()
{
//	cout<<sizeof(anst)/(1<<20);
//	system("fc out query8.ans");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	int i,j,lim;
	for(i=1;i<=n;i++)
		a[i]=read(),s[i]=s[i-1]+a[i];
	memset(ans,128,sizeof(ans));
	for(i=0;;i++)
	{
		solve(ans[i],(1<<i),min(n,(1<<i+1)-1));
		if((1<<i+1)-1>=n)
		{
			lim=i;
			break;
		}
	}
	for(i=0;i<=lim;i++)
	{
		for(j=1;j<=n;j++)
			anst[i][i][j]=ans[i][j];
		for(int k=i+1;k<=lim;k++)
			for(j=1;j<=n;j++)
				anst[i][k][j]=max(anst[i][k-1][j],ans[k][j]);
	}
	int q=read();
//	cerr<<q<<endl;
	while(q--)
	{
		int l=read(),r=read(),lf=1e9,rf=0;
		memset(tp,128,sizeof(tp));
		for(i=0;i<=lim;i++)
		{
			int L=max(l,1<<i),R=min(r,(1<<i+1)-1);
			if(L>R) continue;
			if(L==(1<<i)&&R==min(n,(1<<i+1)-1))
			{
				lf=min(lf,i),rf=max(rf,i);
//				for(j=1;j<=n;j++)
//					tp[j]=max(tp[j],ans[i][j]);
			}
//			cerr<<"ok ";
			else solve(tp,L,R);
		}
//		puts("");
		if(lf<=rf)
			for(j=1;j<=n;j++)
				tp[j]=max(tp[j],anst[lf][rf][j]);
		ull res=0;
		for(i=1;i<=n;i++)
			res^=1ull*i*tp[i];
		cout<<res<<endl;
//		solve(tp,)
	}
}
