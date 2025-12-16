#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int in()
{
	int ans=0,ff=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())
	{
		if(c=='-')
		{
			ff*=-1;
		}
	}
	for(;isdigit(c);c=getchar())
	{
		ans=ans*10+c-'0';
	}
	return ans*ff;
}
void out(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10)
	{
		out(x/10);
	}
	putchar(x%10+'0');
}
struct node
{
	int ji,oo;
}nd[N];
int n,m;
int ou[N];
int ans;
bool st[N];
int kmp[N];
int cnt;
bool cmp(node x,node y)
{
	return x.ji<y.ji;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in();
	m=in();
	for(int i=1;i<=n;i++)
	{
		nd[i].ji=in();
		nd[i].oo=in();
		ou[i]=nd[i].ji+nd[i].oo;
	}
	sort(nd+1,nd+1+n,cmp);
	sort(ou+1,ou+1+n);
	int t1=1;
	int tmp=m;
	while(t1<=n-1)
	{
		if(nd[t1].ji+nd[t1+1].ji<=ou[1]&&tmp>=nd[t1].ji+nd[t1+1].ji)
		{
			tmp-=nd[t1].ji;
			tmp-=nd[t1+1].ji;
			st[t1]=1;
			st[t1+1]=1; 
			ans+=2;
			t1+=2;
//			cout<<t1<<endl;
		}
		else
		{
			break;
		}
	}
	ans+=(int)(tmp/ou[1])*2;
//	cout<<tmp<<" "<<ou[1]<<" "<<tmp/ou[1]<<endl;
	tmp-=ou[1]*(int)(tmp/ou[1]);
	for(int i=1;i<=n;i++)
	{
		if(st[i])
		{
			kmp[++cnt]=nd[i].oo;
		}
	}
	for(int i=t1;i<=n;i++)
	{
		kmp[++cnt]=nd[i].ji;
	}
	sort(kmp+1,kmp+1+cnt);
	for(int i=1;i<=cnt;i++)
	{
		if(kmp[i]<=tmp)
		{
			tmp-=kmp[i];
			ans++;
		}
		else
		{
			break;
		}
	}
//	while(t1<=n)
//	{
////		cout<<tmp<<" "<<t1<<" "<<ji[t1]<<endl;
//		if(tmp>=ji[t1])
//		{
//			ans++;
//			tmp-=ji[t1];
//		}
//		else
//		{
//			break;
//		}
//		t1++;
//	}
	out(ans);
	return 0;
}

