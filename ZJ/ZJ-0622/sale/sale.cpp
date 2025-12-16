#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int op,n,m,T,a[1010],b[1010],j,sum,ans,cnt;
struct node{
	int x,y;
	float val;
}f[1010];
inline int work()
{
	int s=1;
	for (int i=1;i<=n;i++) s=s*2%mod;
	return s;
}
inline bool cmp(node p,node q)
{
	if (p.val==q.val) return p.x>q.x;
	return p.val>q.val;
}
inline bool check(int money)
{
	int pos1,pos2,pos3;
	pos1=pos2=pos3=0;
	for (int i=1;i<=n;i++)
	{
		if (money>=f[i].y)
		{
			money-=f[i].y;
			if (f[i].y==1) pos2=pos1,pos1=i;
		}
		else if (f[i].y==2&&pos3==0) pos3=i;
	}
	if (pos1 && pos3 &&money && f[pos3].x>f[pos1].x) return false;
	if (!money && pos1 && pos2 && pos3 && f[pos1].x+f[pos2].x<f[pos3].x) return false;
	return true;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>op>>T;
	while (T--)
	{
		cin>>n>>m;	
		sum=ans=cnt=0;
		for (int i=1;i<=n;i++) a[i]=0,b[i]=1;
		b[0]=1;
		bool flag=true;
		for (int i=1;i<=n;i++) 
		{
			cin>>a[i];
			if (a[1]!=a[i]) flag=false;
		}
	 if (flag) cnt=work();
	  else 
		while (b[0]==1)
		{
			  for (int i=1;i<=n;i++)
			  {
	  		    	f[i].x=a[i],f[i].y=b[i];	
	  			    f[i].val=a[i]/b[i];	
			  }
			  sort(f+1,f+1+n,cmp);
			if (check(m)) 
			{
				cnt=(cnt+1)%mod;			
//				for (int i=1;i<=n;i++) cout<<b[i]<<" ";
//				cout<<endl;	
			}
			b[n]++;
			j=n;
			while (b[j]==3)
			{
				b[j]=1;
				j--;
				b[j]++;
			}
		}
     cout<<cnt<<endl;
	}
}
