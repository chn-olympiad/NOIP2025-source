#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long 
using namespace std;
ll que[100005],qr[100005],l=1,r=1;
ll n,qq,a[100005];
void pusf(int x,int t){l--;que[l]=x;qr[l]=t;}
void pusb(int x,int t){que[r]=x;qr[r]=t;r++;}
void popf(){l++;}
void popb(){r--;}
int siz(){return r-l;}
int en(){return que[r-1];}
int st(){return qr[l];}
void add(int x,int t)
{
	while(x>=en()&&r!=l) popb();
	pusb(x,t);
}
ll maxx[100005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		a[i]=a[i-1]+x;
	}
	int L,R;
	cin>>qq;
	while(qq--)
	{
		memset(maxx,-1,sizeof(maxx));
		cin>>L>>R;
		for(int sz=L;sz<=R;sz++)
		{
			for(int i=1;i<=n;i++)
			{
				if(i+sz-1<=n)
					add(a[i+sz-1]-a[i-1],i+sz-1);
				maxx[i]=max(maxx[i],que[l]);
				if(st()<=i) popf();
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) ans=ans^(i*(ull)maxx[i]);
		cout<<ans<<endl;
	}
	return 0;
}
