#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
int a[5005];
int mod=998244353;
int spe(int x)
{
	int sum=1;
	while(x--)	sum=(sum*2)%mod;
	return sum;
}
int dans,mans;
int bj[20];
int db[20];
struct node{
	int id;
	int befo;
	double num;
}cb[20];
bool cmp(node ta,node tb)
{
	return ta.num<tb.num||ta.num==tb.num&&ta.befo<tb.befo||ta.num==tb.num&&ta.befo==tb.befo&&ta.id<tb.id;
}
void cdfs(int step,int hx)
{
	mans=max(mans,hx);
	if(step==m)	return ;
	for(int i=n;i>=1;i--){
		if(bj[i])	continue;
		if(step+db[i]>m)	continue;
		bj[i]=1;
		cdfs(step+db[i],hx+a[i]);
		bj[i]=0;
	}
	return ;
}
bool check()
{
	mans=0;
	for(int i=1;i<=n;i++)	bj[i]=0;
	cdfs(0,0);
	int cnt=0;
	for(int i=1;i<=n;i++){
		cb[++cnt].id=i;
		cb[cnt].num=1.0*a[i]/db[i];
		cb[cnt].befo=a[i];
	}
	sort(cb+1,cb+1+n,cmp);
	int cans=0;
	int mm=m;
	for(int i=n;i>=1;i--){
		if(mm>=db[cb[i].id]){
			cans+=cb[i].befo;
			mm-=db[cb[i].id];
		}
	}
	if(cans==mans)	return 1;
	return 0;
}
void dfs(int step)
{
	if(step==n+1){
		if(check())	dans++;
		return ;
	}
	for(int i=1;i<=2;i++){
		db[step]=i;
		dfs(step+1);
	}
	return ;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;while(t--)
	{
		cin>>n>>m;
		int f=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i>=2&&a[i]!=a[i-1])	f=0;
		}
		if(n<=10){
			dans=0;
			dfs(1);
			printf("%lld\n",dans);
			continue;
		}
		if(f){
			printf("%lld\n",spe(n));
			continue;
		}
		if(m==2)
		{
			int ans=0;
			int sum=1;
			for(int i=1;i<n;i++)	sum=(sum*2)%mod;
			ans+=sum;
			sort(a+1,a+1+n);
			double p=1.0*a[n]/2;
			int u=-1;
			for(int i=1;i<=n;i++){
				if((double)a[i]>p){
					u=i-1;
					break;
				}
			}
			sum=1;
			for(int i=1;i<=u;i++)	sum=(sum*2)%mod;
			int summ=1;
			for(int i=u+1;i<n;i++)	summ=(summ*2)%mod;
			summ=(summ-n+u+1+mod)%mod;
			ans=(summ*sum+ans)%mod;
			for(int i=u+1;i<n;i++){
				int summm=1;
				for(int j=1;j<=u;j++){
					if(a[i]+a[j]>=a[n])	ans=(ans+summm)%mod;
					summm=(summm*2)%mod;
				}
			}
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}
