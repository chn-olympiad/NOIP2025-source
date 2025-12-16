#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node
{
	long long l,r,s;
}a[100050];
bool cmp(node x,node y) 
{
	return x.l<y.l;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].l>>a[i].r;
		a[i].s=a[i].l+a[i].r;
	}
	long long mini=1,minn=a[1].s;
	for(int i=2;i<=n;i++)
		if(a[i].s<minn) mini=i,minn=a[i].s;
	node p=a[mini];
	for(long long i=mini;i<n;i++) a[i].l=a[i+1].l,a[i].r=a[i+1].r,a[i].s=a[i+1].s;
	sort(a+1,a+n,cmp);
	bool flag=1;
	long long cnt=1,ans=m/minn*2,sum=m%minn;
	//cout<<"ok"<<sum<<" "<<p.l<<" "<<p.r<<endl;
	while(a[cnt].l<sum+flag?p.r:p.l && cnt<n)
	{	
		//cout<<cnt<<" "<<sum<<" "<<a[cnt].l<<" "<<endl;
		if(a[cnt].l<=sum) 
		{
			sum-=a[cnt].l,ans++;
			//cout<<"*"<<endl;
		}
		else 
		{
			sum=sum-a[cnt].l;
			//cout<<"**"<<sum<<endl;
			sum+=flag?p.r:p.l;
			flag=!flag;
		}
		cnt++;
	} 
	cout<<ans<<endl;
	return 0;
}
