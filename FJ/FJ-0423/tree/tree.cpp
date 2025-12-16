#include<bits/stdc++.h>
using namespace std;
struct p
{
	int f;
	int s[8001];
	int tops;
	int a;
	int jz;
}t[8001];
int T,n,m,fa;
void w(int g)
{
	int pre=0,maxn=-1;
	for(int i=1;i<=t[g].tops;i++)
	  if(t[t[g].s[i]].tops)w(t[g].s[i]);
	  else
	  {
		  t[t[g].s[i]].a=t[pre].a+1;
		  pre=t[g].s[i];
	  }
	for(int i=1;i<=t[g].tops;i++)
	  maxn=max(maxn,t[t[g].s[i]].a);
	t[g].a=maxn+1;	
	return; 
}
int main_666()
{
	int ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	  t[i].tops=0;
	for(int i=2;i<=n;i++)
	{
		cin>>fa;
		t[fa].tops++;
		t[fa].s[t[fa].tops]=i;
		t[i].f=fa;
	}
	w(1);
	for(int i=1;i<=n;i++)
	{
		if(t[i].tops)t[i].jz=t[i].a+1;
		else
		  t[i].jz=!t[i].a;
		ans+=t[i].jz;
	}
	return ans;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t[0].a=-1;
	cin>>T;
	int *sum=new int[T+1];
	for(int z=1;z<=T;z++)
	  sum[z]=main_666();
	for(int z=1;z<=T;z++)
	  cout<<sum[z]<<endl;
	return 0;
}
