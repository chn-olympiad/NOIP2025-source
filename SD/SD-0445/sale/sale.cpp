#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,T;
int n,m;
int a[100005];
int po[100005];
struct data{
	int a,b,c;
};
void pow2(){
	po[0]=1;po[1]=2;
	for(int i=1;i<=100005;i++)
	{
		po[i]=po[i-1]*2;
		po[i]%=mod;
	}
}
bool cmp(data a,data b)
{
	return a.c>b.c;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2();
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		bool flag=false;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",a+i);
			if(i>1){
				if(a[i]!=a[i-1])
					flag=true;
			}
		}
		if(!flag)
		{
			cout<<po[n]<<endl;
			continue;
		}
		int maxx=0,maxn=0;
		for(int i=0;i<po[n];i++)
		{
			int now=m;int ans=0;
			data f[100005];
			for(int j=1;j<=n;j++)
			{
				f[j].a=a[j];
				//cout<<i<<" "<<j<<" "<< (i>>j) <<" "<< (i<<j&1 )<<endl;
				f[j].b=((i>>j)&1);
				f[j].a=a[j]/(f[j].b+1);
			}
			/*cout<<endl;
			for(int j=1;j<=n;j++)
				cout<<f[j].a<<" ";
			cout<<endl;
			for(int j=1;j<=n;j++)
				cout<<f[j].b<<" ";
			cout<<endl;
			for(int j=1;j<=n;j++)
				cout<<f[j].c<<" ";
			cout<<endl<<endl<<endl;*/
			sort(f+1,f+n+1,cmp);
			for(int j=1;j<=n;j++)
			{
				if(now>=f[j].b){
					ans+=f[j].a;
					now-=f[j].b;
				}
			}
			if(ans>maxx){
				maxx=ans;maxn=1;
			}
			else{
				if(ans==maxx)
				{
					maxn++;
				}
			}
		}
		cout<<maxn<<endl;
	}
}
