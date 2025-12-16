#include<bits/stdc++.h>
namespace Hoks
{
	#define ls (lc[p])
	#define rs (rc[p])
	#define mid ((l+r)>>1)
	#define int long long
	using namespace std;
	const int N=5e4+10,B=550,M=5e4/B+5,INF=3e18;
	char st;
	int n,m,dt,dw,a[N],s[N];
	pair<int,int> q[N];
	int c[M][N],bl[N];
	int tot,rt[N],t[N*M*4],lc[N*M*4],rc[N*M*4];
	int ll[N],rr[N];
	char ed;
	namespace Fast_IO
	{
		static char buf[1000000],*paa=buf,*pd=buf,ot[1000000];int length=0;
		#define getchar() paa==pd&&(pd=(paa=buf)+fread(buf,1,1000000,stdin),paa==pd)?EOF:*paa++
		inline read()
		{
			char c(getchar());int x(0),t(1);
			while(!isdigit(c)){if(c=='-') t=-t;c=getchar();}
			while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
			return t*x;
		}
		inline void flush(){fwrite(ot,1,length,stdout);length=0;}
		inline void put(char c){if(length>=999998) flush();ot[length++]=c;}
		inline void put(string s){for(char c:s) put(c);}
		inline void print(unsigned int x)
		{
			if(x<0) put('-'),x=-x;
			if(x>9) print(x/10);
			put('0'+x%10);
		}
	}using namespace Fast_IO;
	inline void in(int w,int id)
	{
		while(dt<=dw&&q[dw].first<=w) dw--;
		q[++dw]=make_pair(w,id);
	}
	inline void build(int&p,int l,int r,int id)
	{
		if(!p) p=++tot;if(l==r) return t[p]=c[l][id],void();
		build(ls,l,mid,id);build(rs,mid+1,r,id);t[p]=max(t[ls],t[rs]);
	}
	inline int query(int p,int l,int r,int s,int e)
	{
		if(s>e) return -INF;
		if(l>=s&&r<=e) return t[p];int res=-INF;
		if(mid>=s) res=query(ls,l,mid,s,e);
		if(mid<e) res=max(res,query(rs,mid+1,r,s,e));
		return res;
	}
	inline void force(int L,int R)
	{
		for(int le=L;le<=R;le++)
		{
			int l=1,r=le;dt=1;dw=0;
			for(int i=1;i<=n;i++)
			{
				while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
				while(q[dt].second<i&&dt<=dw) dt++;
				a[i]=max(a[i],q[dt].first);
			}
		}
	}
	inline void forces()
	{
		for(int k=1;k<=m;k++)
		{
			for(int j=1;j<=n;j++) a[j]=-INF;
			int le=ll[k];
			int l=1,r=le;dt=1;dw=0;
			for(int i=1;i<=n;i++)
			{
				while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
				while(q[dt].second<i&&dt<=dw) dt++;
				a[i]=max(a[i],q[dt].first);
			}
			unsigned int ans=0;
			for(int j=1;j<=n;j++) ans^=(unsigned int)(j)*a[j];
			print(ans);put('\n');
		}
	}
	inline void forces1()
	{
		int lim=min(32ll,n);
		for(int i=1;i<=lim;i++) for(int j=1;j<=n;j++) c[i][j]=-INF;
		for(int le=1;le<=lim;le++)
		{
			int l=1,r=le;dt=1;dw=0;
			for(int i=1;i<=n;i++)
			{
				while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
				while(q[dt].second<i&&dt<=dw) dt++;
				c[le][i]=max(c[le][i],q[dt].first);
			}
		}for(int i=1;i<=n;i++) build(rt[i],1,lim,i);
		for(int k=1;k<=m;k++)
		{
			for(int j=1;j<=n;j++) a[j]=query(rt[j],1,lim,ll[k],rr[k]);
			unsigned int ans=0;
			for(int j=1;j<=n;j++) ans^=(unsigned int)(j)*a[j];
			print(ans);put('\n');
		}
	}
	inline void solve()
	{
		n=read();
		for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
		m=read();for(int i=1;i<=m;i++) ll[i]=read(),rr[i]=read();
		for(int i=1;i<=m;i++) if(ll[i]!=rr[i]) goto play;
		forces();return;play:;
		for(int i=1;i<=m;i++) if(rr[i]>32) goto plays;
		forces1();return;plays:;
		for(int i=1;i<=n;i++) bl[i]=(i-1)/B+1;
		for(int i=1;i<=bl[n];i++) for(int j=1;j<=n;j++) c[i][j]=-INF;
		for(int le=1;le<=n;le++)
		{
			int l=1,r=le;dt=1;dw=0;
			for(int i=1;i<=n;i++)
			{
				while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
				while(q[dt].second<i&&dt<=dw) dt++;
				c[bl[le]][i]=max(c[bl[le]][i],q[dt].first);
			}
		}for(int i=1;i<=n;i++) build(rt[i],1,bl[n],i);
//		for(int i=1;i<=n;i++) a[i]=-INF;force(1,B*2);
//		for(int i=1;i<=n;i++) if(a[i]!=query(rt[i],1,bl[n],1,2)) cout<<"faioev";
		for(int k=1;k<=m;k++)
		{
			int L=ll[k],R=rr[k];
			for(int j=1;j<=n;j++) a[j]=-INF;
			for(int j=1;j<=n;j++)
			{
				int l=bl[L]+1,r=bl[R]-1;
				a[j]=query(rt[j],1,bl[n],l,r);
			}
			if(bl[L]==bl[R])
			{
				for(int le=L;le<=R;le++)
				{
					int l=1,r=le;dt=1;dw=0;
					for(int i=1;i<=n;i++)
					{
						while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
						while(q[dt].second<i&&dt<=dw) dt++;
						a[i]=max(a[i],q[dt].first);
					}
				}
			}
			else
			{
				for(int le=L;le<=bl[L]*B;le++)
				{
					int l=1,r=le;dt=1;dw=0;
					for(int i=1;i<=n;i++)
					{
						while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
						while(q[dt].second<i&&dt<=dw) dt++;
						a[i]=max(a[i],q[dt].first);
					}
				}
				for(int le=(bl[R]-1)*B+1;le<=R;le++)
				{
					int l=1,r=le;dt=1;dw=0;
					for(int i=1;i<=n;i++)
					{
						while(r-le+1<=i&&r<=n) in(s[r]-s[r-le],r),r++;
						while(q[dt].second<i&&dt<=dw) dt++;
						a[i]=max(a[i],q[dt].first);
					}
				}
			}
			unsigned int ans=0;
			for(int j=1;j<=n;j++) ans^=(unsigned int)(j)*a[j];
			print(ans);put('\n');
		}
	}
	inline void main()
	{
//		cout<<((&st)-(&ed))*1.0/1024/1024;
//		system("fc query4.ans query.out");
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		int T=1;
//		T=read();
		while(T--) solve();
		genshin:;flush();
	} 
}
signed main()
{
	Hoks::main();
	return 0;
}
