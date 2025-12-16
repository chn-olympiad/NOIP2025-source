#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	int no;
	ll a;
}q[50010];
int n,lenq,lenh,que,l1,r1,xx;
ll a[50010],qian[50010],xulie[50010],ans1,ans2;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		qian[i]=qian[i-1]+a[i];
	}cin>>que;
	while(que--)
	{
		cin>>l1>>r1;
		ans2=0;
		memset(xulie,-25,sizeof(xulie));
		for(int i=l1;i<=r1;i++)
		{
			lenq=lenh=1;q[lenq].a=-1e9;q[lenq].no=0;
			for(int j=1;j<=n;j++)
			{
				while(q[lenq].no<j-i+1)lenq++;
				if(j+i-1<=n) 
				{
					xx=qian[j+i-1]-qian[j-1];
					while(lenh>=lenq and q[lenh].a<xx)lenh--;
					lenh++;
					q[lenh].a=xx;
					q[lenh].no=j;
				}
				xulie[j]=max(xulie[j],q[lenq].a);
			}
		}
		for(int i=1;i<=n;i++)ans1=xulie[i]*(ll)i,ans2=ans1^ans2;
		cout<<ans2<<endl;
	}
	return 0;
}
