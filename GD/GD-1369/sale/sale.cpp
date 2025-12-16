#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5005],flag,num;
string s1;
struct node{
	double bizhi;
	int k,jbm,p;
};
node b[5005];
bool cmp(node x,node y)
{
	if(x.bizhi==y.bizhi)
	{
		if(x.k==y.k)
		{
			return x.jbm<y.jbm;
		}
		return x.k>y.k;
	}
	return x.bizhi>y.bizhi;
}
long long jisuan(string s)
{
	for(int i=1;i<=n;i++)
	{
		b[i].k=a[i];
		b[i].p=(s[i]-'0');
		b[i].bizhi=a[i]*1.0/b[i].p;
		b[i].jbm=i;
	}
	sort(b+1,b+n+1,cmp);
	int k1=1;
	int qr,qx,k2;
	k2=0;
	qr=0;
	qx=0;
	while(k2<m&&k1<=n)
	{
		if(m-k2>=b[k1].p)
		{
			k2+=b[k1].p;
			qr+=b[k1].k;
			k1++;
		}
		else
		{
			qx=qr-b[k1-1].k;
			qx+=b[k1].k;
			k1++;
			if(b[k1].p==2)
			{
				break;
			}
		}
	}
	if(qx<qr)
	{
		num++;
	}
//	cout<<s<<endl;
//	cout<<qx<<" "<<qr<<" "<<num<<endl;
//	for(int i=1;i<=n;i++)
//	{
//		cout<<b[i].jbm<<" "<<b[i].bizhi<<endl;
//	}
	return 0;
}
void dfs(string s,long long jb)
{
	if(jb==n)
	{
		jisuan(s);
		return ;
	}
	s+='1';
	dfs(s,jb+1);
	s[jb+1]='2';
	dfs(s,jb+1); 
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t>0)
	{
		t--;
		cin>>n>>m;
		flag=0;
		num=0;
		s1='0';
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=2;i<=n;i++)
		{
			if(a[i]!=a[i-1])
			{
				flag=1;
				break;
			}
		}
		if(flag==0)
		{
			num=pow(2,n);
			cout<<num<<endl;
		}
		else
		{
			dfs(s1,0);
			cout<<num<<endl;
		}
	}
	return 0;
}
