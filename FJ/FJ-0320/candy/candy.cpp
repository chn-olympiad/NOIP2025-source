#include<bits/stdc++.h>
using namespace std;
const int N=100005;
long long n,m;
struct cy
{
long long q,e,z;
long long tn;
}a[N];
long long f[N];
bool cmp(cy x,cy y)
{
	if(x.z!=y.z)return x.z<y.z;
	return x.q<y.q;
}
bool cmpp(cy x,cy y)
{
	return x.q<y.q;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool pd=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].q>>a[i].e;
		a[i].z=a[i].q+a[i].e;
		a[i].tn=0;
	}
	sort(a+1,a+n+1,cmp);

	long long mz=a[1].z/2;
	if(a[1].z%2)pd=0;
	long long ans=0;
	sort(a+1,a+n+1,cmpp);
	int cnt=0;
	while(1==1)
	{
		cnt++;
		if(cnt>n)break;
		if(a[cnt].q<=mz&&m-a[cnt].q>=0)
		{
			ans++;
			m-=a[cnt].q;
		}
		else break;
	}
	if(!pd)ans=ans+(m/(mz+0.5));
	else ans=ans+m/mz;
	cout<<ans;
	return 0;
 } //8.46 tan xin ba;gan jue bu shi dp
 //t2 t3 t4 wo dou bu hui le xi wang zhe ge ke yi ac 
