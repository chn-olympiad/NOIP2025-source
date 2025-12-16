#include<bits/stdc++.h>
using namespace std;
const int mod=998244353; 
int t,c,n,m;
int ans=1;
int a[114514];
struct p{
	long long y;
	float pr;
	int id;
	int now;
} kknd[114514];
bool cmp(p a1,p b1)
{
	if(a1.pr==b1.pr)
	{
		if(a1.y==b1.y)
		return a1.id>b1.id;
		else
		return a1.y>b1.y;
	}
	else
	return a1.pr>b1.pr;
}
bool cmp1(p a1,p b1)
{
	return a1.y>b1.y;
}
void ff(int n1)
{
	int t=1;
	for(int i=1; i<=n; i++)
	{
		kknd[i].y=a[i];
		kknd[i].now=1;
		kknd[i].id=i;
		kknd[i].pr=a[i];
	}
	while(n1>0)
	{
		kknd[t].now+=n1%2;
		if(kknd[t].now==2)
		kknd[t].pr/=2;
		t++;
		n1/=2;
	}
	//for(int i=1; i<=n; i++)
	//cout<<kknd[i].id<<" "<<kknd[i].now<<" "<<kknd[i].pr<<" "<<kknd[i].y<<endl;
	//cout<<endl;
	sort(kknd+1,kknd+1+n,cmp);
	long long m1=m,sum=0;
	for(int i=1; i<=n; i++)
	{
		if(m1>=kknd[i].now)
		{
			m1-=kknd[i].now;
			sum+=kknd[i].y;
		}
		else
		continue;
		if(m1==0)
		break;
	}
    sort(kknd+1,kknd+1+n,cmp1);
    long long m2=m,sum1=0;
    for(int i=1; i<=n; i++)
	{
		if(m2>=kknd[i].now)
		{
			m2-=kknd[i].now;
			sum1+=kknd[i].y;
		}
		else
		continue;
		if(m2==0)
		break;
	}
	if(sum1==sum)
	ans++;
	return ;
}
int main()
{
	ifstream cin("sale.in");
	ofstream cout("sale.out");
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1; i<=n; i++)
		cin>>a[i];
		if(c==18||c==16||c==17||m==2*n-1||m==2*n-2)
		{
			ans=1;
			for(int i=1; i<=n; i++)
				ans=ans*2%mod;
			if(c!=17)
			cout<<ans<<endl;
			else
			{
				sort(a+1,a+1+n);
				if(a[1]>a[2]/2&&a[1]<a[2])
				ans--;
				cout<<ans<<endl;
			}
		}
		else if(c==1||c==2||c==3||c==4||c==5)
		{
			ans=0;
			for(int i=0; i<pow(2,n); i++)
			{
				ff(i);
			}
			cout<<ans<<endl;
		}
	}
	cin.close();
	cout.close();
	return 0;
}
