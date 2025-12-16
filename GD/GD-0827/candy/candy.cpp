#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
int n;
long long m;
struct candy{
	long long fro,sec,sum,id;
}a[maxn];
bool A=true,B=true;
long long minn=1e18;
long long summin=1e18;
long long ans=0,sebig,fron,seco;
int where=0;

bool cmp(candy a,candy b)
{
	return a.fro<b.fro;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].fro,&a[i].sec);
		a[i].id=i;
		a[i].sum=a[i].fro+a[i].sec;
		if(a[i].fro!=a[i].sec) A=false;
		if(a[i].fro<a[i].sec) B=false;
		minn=min(minn,a[i].fro);
		if(summin>a[i].sum){
			summin=a[i].sum;
			where=a[i].id;
			sebig=min(a[i].fro,a[i].sec);
			fron=a[i].fro;
			seco=a[i].sec;
		}
	}
	if(A){
		cout<<m/minn;
		return 0;
	}
	if(B){
		ans+=(m/summin)*2;
		if(minn<m%summin){
			ans++;
		}
		printf("%lld",ans);
		return 0;
	}
	if(n<=1){
		ans+=(m/a[1].sum)*2;
		if(a[1].fro<=m%a[1].sum) ans++;
		printf("%lld",ans);
		return 0;
	}
	else{
		bool use=false;
		sort(a+1,a+n+1,cmp);
		for (int i=1;i<=n;i++)
		{
			if(a[i].fro<=sebig&&m>=a[i].fro)
			{
				if(a[i].id=where) use=true;
				ans++;
				m-=a[i].fro;
			}
			else break;
		}
		ans+=(m/summin)*2;
		if(use){
			if(seco<=m%summin) ans++;
		}
		else{
			if(fron<=m%summin) ans++;
		}
		printf("%lld",ans);
		return 0;
	}
	return 0;
}
