//think twice, code once
//2 hours, unstable....................................
#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=50004;
typedef unsigned long long ull;
typedef long long ll;
int n,a[N],q,tot,id[N];
ll mx[N];
ull ans;
struct sq{
	int l,r,len;
	ll v;
}s[5000004];
bool cmp(sq x,sq y)
{
	return x.len<y.len;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)//end
	{
		ll sum=0;
		cin>>a[i];
		for(int j=1;j<=i;++j)//st
		{
			s[++tot].l=j;
			s[tot].r=i;
			s[tot].len=i-j+1;
			s[tot].v=sum+a[j];
			sum+=a[j];
		}
	}
	sort(s+1,s+tot+1,cmp);
	for(int i=1;i<=tot;i++)
	{
		if(s[i].len!=s[i-1].len) id[s[i].len]=i;
	}
	id[n+1]=tot+1;
	cin>>q;
	while(q--)
	{
		memset(mx,-0x3f,sizeof(mx));
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;++len)
		{
			for(int i=id[len];i<id[len+1];++i)
			{
				for(int j=s[i].l;j<=s[i].r;j++)
				{
					mx[j]=max(mx[j],s[i].v);
				}
			}
		}
		// cout<<mx[i]<<' ',
		ans=mx[1];
		for(int i=2;i<=n;i++)ans^=(i*mx[i]);
		cout<<ans<<'\n';
	}
	cout<<std::flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}