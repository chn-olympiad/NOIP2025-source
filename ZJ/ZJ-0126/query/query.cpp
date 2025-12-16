#include <bits/stdc++.h>
using namespace std;
const int N=5e4+1e1;
const int M=1e3+3e1;
const int INF=1e9+9;
int tmax[N<<2],x[N];
int answer[3005][3005],n,q;
inline void read(int &x)
{
 char c=getchar();	x=0;	int f=1;
 while(c<'0'||c>'9')
 {
 	if(c=='-')	f=-1;
 	c=getchar();
 }
 while(c>='0'&&c<='9')
 	x=(x<<3)+(x<<1)+c-48,c=getchar();
 x*=f;
}
long long sum[N];
int tagmax[N<<2];
inline void built(int p,int l,int r)
{
 tagmax[p]=-INF;
 if(l==r)
 {
 	tmax[p]=-INF;
 	return ;
 }
 int mid=l+r>>1;
 built(p<<1,l,mid),built(p<<1|1,mid+1,r),tmax[p]=-INF;
}
inline void pushdown(int p)
{
 if(tagmax[p]!=-INF)
 {
 	tmax[p<<1]=max(tmax[p<<1],tagmax[p]),tagmax[p<<1|1]=max(tagmax[p<<1|1],tagmax[p]);
 	tmax[p<<1|1]=max(tmax[p<<1|1],tagmax[p]),tagmax[p<<1]=max(tagmax[p<<1],tagmax[p]);
 	tagmax[p]=-INF;
 }
 return ;
}
inline void update(int p,int l,int r,int L,int R,int val)
{
 if(L<=l&&R>=r)
 {
 	tagmax[p]=max(tagmax[p],val),tmax[p]=max(tmax[p],val);
 	return ;
 }
 int mid=l+r>>1;	pushdown(p);
 if(L<=mid)		update(p<<1,l,mid,L,R,val);
 if(R>mid)	update(p<<1|1,mid+1,r,L,R,val);
 tmax[p]=max(tmax[p<<1],tmax[p<<1|1]);
}
inline int query(int p,int l,int r,int pos)
{
 if(l==r)	return tmax[p];
 int mid=l+r>>1;	pushdown(p);
 if(pos<=mid)	return query(p<<1,l,mid,pos);
 else		return query(p<<1|1,mid+1,r,pos);
}
int Tposmax[N<<2],qL[M],qR[M],L,R;
inline void built_pos(int p,int l,int r,int pos)
{
 if(l==r)
 {
 	Tposmax[p]=answer[pos][l];
 	return ;
 }
 int mid=l+r>>1;
 built_pos(p<<1,l,mid,pos),built_pos(p<<1|1,mid+1,r,pos),Tposmax[p]=max(Tposmax[p<<1],Tposmax[p<<1|1]);
}
inline int query_ans(int p,int l,int r,int L,int R)
{
 if(L<=l&&R>=r)
 	return Tposmax[p];
 int mid=l+r>>1,res=-INF;
 if(L<=mid)		res=max(res,query_ans(p<<1,l,mid,L,R));
 if(R>mid)	res=max(res,query_ans(p<<1|1,mid+1,r,L,R));
 return res;
}
int K[3005][55];
int res[N][33];
int K2[N][513];
inline void built_pos2(int p,int l,int r,int pos)
{
 if(l==r)
 {
 	Tposmax[p]=res[pos][l];
 	return ;
 }
 int mid=l+r>>1;
 built_pos2(p<<1,l,mid,pos),built_pos2(p<<1|1,mid+1,r,pos),Tposmax[p]=max(Tposmax[p<<1],Tposmax[p<<1|1]);
}
inline int query_ans2(int p,int l,int r,int L,int R)
{
 if(L<=l&&R>=r)
 	return Tposmax[p];
 int mid=l+r>>1,res=-INF;
 if(L<=mid)		res=max(res,query_ans2(p<<1,l,mid,L,R));
 if(R>mid)	res=max(res,query_ans2(p<<1|1,mid+1,r,L,R));
 return res;
}
inline void work2()
{
 for(int i=1;i<=n;i++)	sum[i]=sum[i-1]+x[i];
 built(1,1,n);
 for(int i=L;i<=R;i++)
 {
 	built(1,1,n);
 	for(int st=1;st+i-1<=n;st++)
 		update(1,1,n,st,st+i-1,(int)(sum[st+i-1]-sum[st-1]));
 	for(int j=1;j<=n;j++)	res[j][i]=query(1,1,n,j);
 }
 for(int i=1;i<=n;i++)
 {
 	built_pos2(1,L,R,i);
 	for(int j=1;j<=q;j++)
 		K2[i][j]=query_ans2(1,L,R,qL[j],qR[j]);
 }
 unsigned long long ans=0,t=0;
 for(int i=1;i<=q;i++)
 {
 	ans=0;
 	for(int j=1;j<=n;j++)
 	{
 		t=j*(long long)K2[j][i];
 		ans^=t;
	}
	printf("%llu\n",ans);
 }
 return ;
}
signed main()
{
 freopen("query.in","r",stdin);
 freopen("query.out","w",stdout);
 read(n);
 for(int i=1;i<=n;i++)	read(x[i]);
 read(q);		L=INF;
 for(int i=1;i<=q;i++)	
 	read(qL[i]),read(qR[i]),L=min(L,qL[i]),R=max(R,qR[i]);
 if(R<=32)
 {
 	work2();
 	return 0;
 }
 for(int i=1;i<=n;i++)	sum[i]=sum[i-1]+x[i];
 built(1,1,n);
 for(int i=L;i<=R;i++)
 {
 	built(1,1,n);
 	for(int st=1;st+i-1<=n;st++)
 		update(1,1,n,st,st+i-1,(int)(sum[st+i-1]-sum[st-1]));
 	for(int j=1;j<=n;j++)	answer[j][i]=query(1,1,n,j);
 }
 for(int i=1;i<=n;i++)
 {
 	built_pos(1,L,R,i);
 	for(int j=1;j<=q;j++)
 		K[i][j]=query_ans(1,L,R,qL[j],qR[j]);
 }
 unsigned long long ans=0,t=0;
 for(int i=1;i<=q;i++)
 {
 	ans=0;
 	for(int j=1;j<=n;j++)
 	{
 		t=j*(long long)K[j][i];
 		ans^=t;
	}
	printf("%llu\n",ans);
 }
 return 0;
}
