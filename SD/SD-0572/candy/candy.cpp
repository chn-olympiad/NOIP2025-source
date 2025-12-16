#include<bits/stdc++.h>
using namespace std;
const long long N=1e6;
long long n,m;
/*struct A{
	int x,y,r;
}a[N];
*/
long long b[N],c[N],MIN=1e9,ans,num,sum,num1,sum1,k,g;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(long long i=0;i<n;i++)
	{
		//cin>>a[i].x >>a[i].y ;
	//	b[i]=a[i].x;c[i]=a[i].y;d[i]=a[i].r[i]=a[i].x+a[i].y;
		cin>>b[i]>>c[i];
		if(MIN>b[i]+c[i])
			MIN=b[i]+c[i];
	}	
	sort(b,b+n);
	//cout<<MIN<<" "<<b[0]<<" "<<b[1]<<" "<<b[2]<<" "<<b[3]<<" "<<b[4]<<" "<<b[5]<<endl; 
	for(long long i=0;i<n;i++)
	{
		if(MIN>=num1+b[i]+b[i+1])
		{
			ans+=2;
			num1+=b[i]+b[i+1];
			i++;
		}
		else
		{
			if(MIN>=num1+b[i])
			{
				num1=0;
				ans++;
				break;
			}
		 	else {
		 		break;
		 		k=i-1;
			 }
		} 
	}
	for(long long i=0;i<k;i++)
	{
		num+=b[i];
	}
	sum=m-num;
	//sum1=m-num-b[k+1];
	//long long ans1=ans+1;
	long long ge=sum/MIN;
	ans+=ge*2;
	//long long ge1=sum1/MIN;
	//ans1+=ge1*2;
//	cout<<d[1]<<" "<<d[2]<<" "<<d[3]<<endl;
/*	int ge=m/d[1];
	ans=ge*2;sum=m-(ge*d[1]);
	
//	cout<<b[1]<<" "<<b[2]<<" "<<b[3]<<endl;
	for(long long i=1;i<=n;i++)
	{
		if(b[i]<=sum){
			ans++;
			sum-=b[i];
		}
		else break;
	}*/
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
