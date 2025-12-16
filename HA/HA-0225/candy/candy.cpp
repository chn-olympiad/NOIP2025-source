#include<bits/stdc++.h>
using namespace std;
int n,m,x[100010],y[100010],tmp1[100010],tmp2[100010];
 //tmp1表示买偶数颗 tmp2表示买奇数颗 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	int cnt1=0,cnt2=0,ans=0,w=m;
	for(int i=1;i<=n;i++)
	{
		if(x[i]>=y[i])
		{
			cnt2++;
			tmp1[cnt2]=x[i]+y[i];
		}
		else {
			cnt1++;
			tmp2[cnt1]=x[i];
		}
	}
	sort(tmp1+1,tmp1+cnt2+1);
	double k=1.0*tmp1[1]/2;
	for(int i=1;i<=cnt1;i++)
	{
		if(tmp2[i]<k)
		{
			ans++;
			w-=tmp2[i];
		}
	}
		for(int i=1;i<=cnt2;i++)
		{
			if(w<tmp1[i])break;
			ans+=2*w/tmp1[1];
			w%=tmp1[1];
	    }
	cout<<ans<<endl;
	return 0;
}
/*
x颗第i种 
x为奇数 w=xi+(x-1)*(xi+yi)/2=x*(xi+yi)/2+(xi-yi)/2
x为偶数 w=x*(xi+yi)/2 
!noip@Nov29,2025:dream*/
