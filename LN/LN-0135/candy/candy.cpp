#include<bits/stdc++.h>
using namespace std;
const int t=10086;
int tt[t],x[t],y[t];
bool cmp(int p,int q)
{
    return p<q;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,i,j;
	int sum=0,cnt=1,ty=t;
	cin>>n>>m;
	for(i=0;i<n;i++)
	{
        cin>>x[i]>>y[i];
		tt[i]=x[i]+y[i];
		ty=min(ty,tt[i]);
	}
	for(i=1;i<n;i++)
	{
		sort(x,x+n);
	}
	//cout<<ty<<endl;
    while(m>0)
    {
        if(m>=ty)
        {
            m=m-ty;
            sum=sum+2;
        }
        //cout<<sum<<endl;
        if(m<ty)
        {
            m=m-x[cnt];
            cnt=cnt+1;
            sum=sum+1;
        }
        //cout<<sum;
    }
	cout<<sum;
	return 0;
}
