#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
long long x[10000010],y[10000010];
int sum1=0,sum2=0;
int temp=0;
int main()
{

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	//sort(x,x+n+1);
	//sort(y,y+n+1);
	for(int i=1;i<=n;i++)
	{
		sum1=x[1]+y[1];
		sum2=x[2]+y[2];
		temp++;
		//cout<<x[i]<<" ";
		//cout<<y[i]<<" ";	
	}
	if(m%sum1==0&&m%sum2!=0)
	{
		cout<<(m/sum1)*temp;
	}
	else 
	{
		cout<<"no";;
	}
	//cout<<sum;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2 10
4 1
3 3
*/
