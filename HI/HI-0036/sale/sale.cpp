#include<bits/stdc++.h>
using namespace std;
long long c, t;
const int Mod=998244353;
struct node{
	long long yj,w,xjb;
}a[5010];
bool cmp(node x,node y)
{
	return x.yj<y.yj;
}
long long pf(int x)
{
	if(x<=64) return pow(2,x);
	else
	{
		long long ans1,ans2=0,sx,cnt;
		while(ans1>64)
		{
			ans1=sqrt(x);
			sx=x-(ans1*ans1);
			cnt++;
		}
		for(int i=1;i<=cnt;i++)
		{
			ans2=ans2+pow(2,ans1);
			ans2%=Mod;
			ans2*=ans2;
			ans2%Mod;
		}
		ans2=ans2+pow(2,sx);
		ans2%=Mod;
		return ans2; 
	}
}
void Arknights()
{
	long long ans;
	int n,m;
	int cnt;
	bool f1=true;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].yj;
		if(i>=2&&a[i].yj!=a[i-1].yj) f1=false;
	}
	if(f1)
	{
		cout<<pf(n)<<endl;
		return ;
	}
	if(m==2)
	{
		sort(a+1,a+n+1,cmp);
		//a[n].w==1
		ans+=(n-1)*n/2;
		cout<<ans<<endl;
		ans%=Mod;
		//a[n].w==2
		for(int i=1;i<=n;i++)
		{
			if(a[i].yj>=a[n].yj/2)
			{
				cnt=i;
				break;
		   } 
			else continue;
		}
		ans+=pf(cnt-1);
	}
	cout<<ans%Mod<<endl;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		Arknights();
	}
	return 0;
}


