#include<bits/stdc++.h>
using namespace std;
const int M=1e4+5;
long long res,ans,mint=1e9,minti;
int ji[M],ou[M],t[M];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m,n,mm;
	cin>>n>>m;
	mm=m;
	for(int i=1;i<=n;i++)	
	{
		cin>>ji[i]>>ou[i];
		t[i]=ji[i]+ou[i];
		if(mint>t[i])
		{
			mint=t[i];
			minti=ou[i];
		}
	}
	//cout<<mintii<<endl;
	sort(t+1,t+n+1);
	sort(ji+1,ji+n+1);
	sort(ou+1,ou+n+1);
	res+=(m/t[1])*2;
	m-=(m/t[1])*t[1];
	for(int i=1;i<=n;i++)
	{
		m-=ji[i];
		res++;
		if(m==0)	break;
		if(m<0)	
		{
			res--;
			break;
		}
	}
	ans+=(mm/t[1]-1)*2+1;
	mm-=(mm/t[1])*t[1];
	mm+=minti;
	//cout<<mm<<endl<<minti<<endl;
	for(int i=1;i<=n;i++)
	{
		mm-=ji[i];
		ans++;
		if(mm==0)	break;
		if(mm<0)	
		{
			ans--;
			break;
		}
	}
	//for(int i=1;i<=n;i++)	cout<<ji[i]<<" ";
		cout<<max(ans,res);
	return 0;
}
