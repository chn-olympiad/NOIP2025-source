#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>

using namespace std;

struct MYPAIR
{
	int x;
	int y;
};

bool cmpx(int x1,int x2)
{
	return x1<x2;
}
bool cmpxy(const MYPAIR& pr1,const MYPAIR& pr2)
{
	return pr1.x+pr1.y<pr2.x+pr2.y;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n;
	long long m;
	cin>>n>>m;
	vector<MYPAIR> prices(n);
	vector<int> pricesx(n);
	
	for(int i=0;i<n;i++)
	{
		cin>>prices[i].x>>prices[i].y;
		pricesx[i]=prices[i].x;
	}
	
	sort(pricesx.begin(),pricesx.end(),cmpx);		//首先找出第一颗糖更便宜的结果 
	sort(prices.begin(),prices.end(),cmpxy);		//找出xy的平均值最小的结果 
	
	long long result=0;		//储存结果 
	int reserve=0; 
	for(int i=0;pricesx[i]<prices[0].x;i++)		//首先购买所有第一颗糖比平均最便宜的糖更便宜的糖 
	{
		reserve=pricesx[i];
		m-=pricesx[i];
		result++;
	}
	
	int i;
	for(i=0;((i&1)?(m-prices[0].y>=0):(m-prices[0].x>=0));i++)		//接下来全部购买平均最便宜的糖，由于下标从0开始，所以i为奇数表示第偶数颗糖，反之亦然 
	{
		if(i&1)		//如果i为奇数 
		{
			m-=prices[0].y;
			result++;
		}
		else
		{
			m-=prices[0].x;
			result++;
		}
	}
	
	int result1=result;
	
	m+=reserve;
	result--;
	
	for(;((i&1)?(m-prices[0].y>=0):(m-prices[0].x>=0));i++)		//接下来全部购买平均最便宜的糖，由于下标从0开始，所以i为奇数表示第偶数颗糖，反之亦然 
	{
		if(i&1)		//如果i为奇数 
		{
			m-=prices[0].y;
			result++;
		}
		else
		{
			m-=prices[0].x;
			result++;
		}
	}
	
	cout<<((result>result1)?result:result1)<<endl;
	
	return 0;
}
