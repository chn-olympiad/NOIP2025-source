#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,mod=998244353;
struct node{
	int a,w,id;
}p[N];
int n,m,ans;
bool cmp(node A,node B)
{
	if(1.0*A.a/A.w==1.0*B.a/B.w)
	{
		if(A.a==B.a)return A.id<B.id;
		else return A.a>B.a;
	}
	else return 1.0*A.a/A.w>1.0*B.a/B.w;
}
bool cp(node A,node B)
{
	return A.id<B.id;
}
int tfs(int is,int su,int pr)
{
	if(is>n)return su;
	if(pr-p[is].w>=0)return max(tfs(is+1,su+p[is].a,pr-p[is].w),tfs(is+1,su,pr));
	else return tfs(is+1,su,pr);
}
void dfs(int cnt)
{
	if(cnt==n)
	{
		int os=m;
		long long sum=0;
		sort(p+1,p+1+n,cmp);
		int i=1;
		while(i<=n)
		{
			if(!os)break;
			if(os-p[i].w>=0)sum+=p[i].a,os-=p[i].w;
			i++;
		}
		cout<<sum<<" "<<tfs(1,0,m)<<endl;
		if(tfs(1,0,m)>sum)ans++;
		return;
	}
	sort(p+1,p+1+n,cp);
	p[cnt+1].w=1;
	dfs(cnt+1);
	sort(p+1,p+1+n,cp);
	p[cnt+1].w=2;
	dfs(cnt+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&p[i].a),p[i].id=i;
		ans=0;
		if(n<=10)
			dfs(0);
		cout<<(int)pow(2,n)-ans<<endl;
	}
	return 0;
}
