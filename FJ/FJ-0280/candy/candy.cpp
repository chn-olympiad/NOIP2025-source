#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,y;
	long long sum;
	int id;
}a[100005];
bool cmp(const node &t1,const node &t2)
{
	if(t1.sum==t2.sum)return t1.x<t2.x;
	return t1.sum<t2.sum;
}
bool cmp2(const node &t1,const node &t2)
{
	if(t1.x==t2.x)return t1.y<t2.y;
	return t1.x<t2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
	long long x=a[1].sum;
	long long xx=a[1].x;
//	cout<<"------------"<<endl;
//	cout<<a[1].x<<" "<<a[1].y<<" "<<a[1].sum<<endl; 
//	long long maxx=max(a[1].x,a[1].y);
	long long idd=a[1].id;
	sort(a+1,a+1+n,cmp2);
////	int summ=0;
//	for(int i=1;i<=20;i++)
//	{
//		cout<<a[i].x<<" "<<a[i].y<<endl;
//		summ+=a[i].x;
//	}
//	cout<<summ<<endl;
	long long res=0;
	long long cnt=0;
	bool flag=0;
	bool flag2=0;
	int idd2=n+1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x>=(double)1.0*x/2.0)
		{
			idd2=i;
			break;
		}
		if(res+a[i].x<=m)
		{
			cnt++;
			res+=a[i].x;
			if(a[i].id==idd) flag=1;
		}
		else 
		{
			flag2=1;
			break;
		}
	}
//	cout<<idd2<<endl;
	if(flag2==1)
	{
		cout<<cnt;
		return 0;
	}
	if(flag==1)
	{
		res-=xx;
		cnt--;
	}
	int cnt2=(m-res)/x;
	//cout<<"cnt2:"<<cnt2<<endl;
	res+=(x*cnt2);
	cnt+=(2*cnt2);
//	cout<<cnt<<endl;

//	cout<<cnt<<" "<<m-res<<endl;
	if(res+xx<=m)
	{
		res+=xx;
		cnt++;
	}
//	cout<<cnt<<" "<<m-res<<endl;
	for(int i=idd2;i<=n;i++)
	{
		if(a[i].id==idd)continue;
		if(res+a[i].x<=m)
		{
			res+=a[i].x;
			cnt++;
		}
		else{
			break;
		}
	}
	if(res-a[idd2-1].x+x<=m)
	{
		res=res-a[idd2-1].x+x;
		cnt++;
	}
	cout<<cnt;
	return 0;	
} 
