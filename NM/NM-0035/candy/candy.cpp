#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0;
struct cd{
	long long pos;long long num;
	long a;
	long long b;
}a[100010],b[100010],c[100010];
bool cmp(cd a,cd b){
	return a.num<b.num;
}
bool f[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	//int mi=2147483647;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].num>>b[i].num;
		c[i].num=a[i].num+b[i].num;
		a[i].pos=i;b[i].pos=i;c[i].pos=i;
		c[i].a=a[i].num;c[i].b=b[i].num;
	}
	sort(a+1,a+1+n,cmp);
	sort(c+1,c+1+n,cmp);
	for(long long i=1;i<=n;i++)
	{	
		if(m<a[i].num)
			break;
		if(2*a[i].num<c[1].num&&m-a[i].num>=0)
		{
			m-=a[i].num;ans++;
			f[a[i].pos]=!f[a[i].pos];
			if(a[i].pos==c[1].pos)
			{
				m+=a[i].num;//cout<<m<<a[i].pos<<c[1].pos<<'f';
				ans--;
				f[c[1].pos]=!f[c[1].pos];//cout<<f[c[1].pos]<<'g';
			}
		}
	}//cout<<c[1].num<<' '<<m<<ans<<' ';
	ans+=2*m/c[1].num;
	if(m%c[1].num>c[1].a){
		ans++;
	}
	cout<<ans;
	return 0;
}
