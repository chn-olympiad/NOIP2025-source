#include<bits/stdc++.h>
using namespace std;
#define int long long
int in()
{
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
const int N=1e5+10;
int x[N],y[N],n,m,minn;
vector<int>vec;
//int solve(int x){return upper_bound(vec.begin(),vec.end(),x)-vec.begin();}
signed main()
{
//	system("fc candy7.ans candy.out");return 0;
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	n=in(),m=in(),minn=1e18;
	for(int i=1;i<=n;i++)
	{
		x[i]=in(),y[i]=in();
		if(x[i]+y[i]<minn)minn=x[i]+y[i];
	}
	vec.push_back(0);
	for(int i=1;i<=n;i++)vec.push_back(x[i]);
	sort(vec.begin(),vec.end());
	for(int i=1;i<(int)vec.size();i++)vec[i]+=vec[i-1];
	int res=0;
	for(int i=0;i<(int)vec.size();i++)res=max(res,i+((m-vec[i])/minn*2));
//	for(int i=0;i<=min(m/minn,(int)5e6);i++)res=max(res,solve(m-(m/minn-i)*minn)+2*(m/minn-i));
	out(res);
	return 0;
}
