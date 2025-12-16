#include<bits/stdc++.h>

using namespace std;

long long n,m;
long long ans=0;
long long q[100005];

struct cd{
	long long l,r,sum;
}a[100005];

bool cmp1(cd x,cd y)
{
	if(x.sum==y.sum){
		return x.l<y.l;
	}
	return x.sum<y.sum;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].l>>a[i].r;
		a[i].sum=a[i].l+a[i].r;
	}
	if(n==1)//tepan n==1
	{
		ans=m/a[1].sum*2;
		m=m%a[1].sum;
		if(m>=a[1].l)
		{
			ans++;
		}
		cout<<ans;
		return 0;
	}
	sort(a+1,a+1+n,cmp1);
	long long fl=a[1].l;
	long long fr=a[1].r;
	long long fs=a[1].sum;
	long long b[100005];
	int o=1;
	for(int i=2;i<=n;i++)
	{
		if(a[i].l<fs)
		{
			b[o]=a[i].l;
			o++;
		}
	}
	b[0]=0;q[0]=0;
	o--;
	sort(b+1,b+1+o);
	for(int i=1;i<=o;i++)//qian zhui he
	{
		q[i]=q[i-1]+b[i];
	}
	for(int i=o;i>=0;i--)
	{
		long long oans=0;
		long long om=m;
		om=om-q[i];
		oans+=i;
		oans=oans+om/fs*2;
		om=om%fs;
		bool u=false;
		if(i==o)
		{
			if(om>=fl)
				oans++;
		}
		else
		{
			for(int j=i+1;j<=o;j++)
			{
				if(b[j]>=fl&&u==false)
				{
					u=true;
					if(om>=fl)
					{
						oans++;
						om=om-fs;
						}
				}
				if(om>=b[j])
				{
					oans++;
					om=om-b[j];
				}
				else if(om<b[j])
				{
					break;
				}
			}
		}
		ans=max(oans,ans);
	}
	cout<<ans;
}
