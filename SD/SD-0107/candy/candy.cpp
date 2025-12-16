#include<cstdio>//100pts
#include<algorithm> 
using namespace std;
typedef long long ll;
const int N=1e5+5; 
int n,a[N];
ll m;
ll read()
{
	ll res,f=1;
	char ch;
	while((ch=getchar())<'0'||ch>'9')
	if(ch=='-')
	f=-1;
	res=ch^48;
	while((ch=getchar())>='0'&&ch<='9')
	res=(res<<1)+(res<<3)+(ch^48);
	return res*f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,x,grp=2147483647;
	ll sum=0,ans=0;
	n=read();m=read();
	for(i=1;i<=n;i++)
	{
		a[i]=read();x=read();
		grp=min(grp,a[i]+x);
	}
	sort(a+1,a+n+1);
	for(i=0;i<=n;i++)
	{
		sum+=a[i];
		if(sum>m)
		break;
		ans=max(ans,i+(m-sum)/grp*2);
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//形式一定为 two_min*k+one 
//还好我机智，要不然要晚节不保了 
