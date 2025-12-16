#include<bits/stdc++.h>
using namespace std;
const long long MINN=0xc0c0c0c0c0c0c0c0ll,MAXX=0x3f3f3f3f3f3f3f3fll;
const int N=5e4+5,LG=20;
int n,q,lg[N];
long long s[N],f[N][LG][2];
inline long long Q(int l,int r,const bool &opt)
{
	if(r<0||l>n)return opt?MAXX:MINN;
	if(l<0)l=0;
	if(r>n)r=n;
	const int j=lg[r-l+1];
	if(opt==0)return max(f[l][j][0],f[r-(1<<j)+1][j][0]);
	return min(f[l][j][1],f[r-(1<<j)+1][j][1]);
}

struct DQ
{
	int a[N];
	int l,r;
	inline void clear(){l=0,r=-1;}
	inline bool nempty(){return l<=r;}
	inline void push_back(const int &x){a[++r]=x;}
	inline void pop_back(){--r;}
	inline void pop_front(){++l;}
	inline int front(){return a[l];}
	inline int back(){return a[r];}
}q1,q2;

long long f1[N],f2[N],ans[N];
inline void slv(int l,int r)
{
	q1.clear(),q2.clear();
	for(int i=n;i>=1;i--)
	{
		f1[i]=s[i]-Q(i-r,i-l,1);
		while(q1.nempty()&&q1.front()>=i+l)q1.pop_front();
		while(q1.nempty()&&f1[q1.back()]<=f1[i])q1.pop_back();
		q1.push_back(i);
		ans[i]=max(ans[i],f1[q1.front()]);
	}
	for(int i=1;i<=n;i++)
	{
		f2[i]=Q(i+l-1,i+r-1,0)-s[i-1];
		while(q2.nempty()&&q2.front()<=i-l)q2.pop_front();
		while(q2.nempty()&&f2[q2.back()]<=f2[i])q2.pop_back();
		q2.push_back(i);
		ans[i]=max(ans[i],f2[q2.front()]);
	}
	if(l*2<r)slv(l*2+1,r);
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1,a;i<=n;i++)scanf("%d",&a),s[i]=s[i-1]+a,f[i][0][0]=f[i][0][1]=s[i];
	for(int j=1;j<=18;j++)
	{
		for(int i=1<<j;i<=n;i++)lg[i]++;
		for(int i=0;i+(1<<j)-1<=n;i++)
		{
			f[i][j][0]=max(f[i][j-1][0],f[i+(1<<j-1)][j-1][0]);
			f[i][j][1]=min(f[i][j-1][1],f[i+(1<<j-1)][j-1][1]);
		}
	}
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d %d",&l,&r);
		memset(ans,MINN,sizeof(ans));
		slv(l,r);
		unsigned long long x=0;
		for(int i=1;i<=n;i++)x^=i*ans[i];
		printf("%llu\n",x);
	}
	return 0;
}
