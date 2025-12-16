#include<bits/stdc++.h>
using namespace std;
#define int long long
int xytest=1;//定义xy相同检测变量（特殊条件）
int note=0;//记录下最便宜组合
int test66;//可以整除的特判
int tao;//第二步：套数
int cheap2,cheap2test;//第三步：循环记录最便宜的
int note1=0;//第三步：记录最便宜的编号
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	
	//存储糖果数量和买家存款
	int n,m;
	
	//存储奇数偶数价格
	vector<int> x;
	vector<int> y;
	//提前确定数组大小
	x.resize(100002);
	y.resize(100002);
	x[0]=1,y[0]=1;//占坑0位置
	
	//记录糖果购买次数
	vector<int> times;
	times.resize(100002);
	//将times全部初始化为1 也就是都是第1次买
	for(int i=0;i<=100002;i++)
	{
		times[i]=1;
	}
	times[0]=0;
	
	//输入n m
	cin>>n>>m;
	//遍历输入糖果奇数偶数价格
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	
	//x=y特殊处理部分
	//判断是否每一颗糖果x=y
	for(int i=1;i<=n;i++)
	{
		if(x[i]!=y[i]) 
		{
			xytest=0;//如果不等于，直接放弃方案
			break;
		}
	}
	if(xytest==1)
	{
		int ke=0,ketest=0;//用于记录x=y时可以购买的糖果的数量
		for(int i=1;i<=n;i++)
		{
			ketest=m/x[i];
			if(ketest>ke) ke=ketest;
		}
		cout<<ke<<endl;
		return 0;
	}
	//x=y特殊处理部分（结尾）
	
	//模拟购买部分
	int money=m,candy=0; 
	int cheap=1000000000,cheaptest=0;
	//找到最便宜的糖果组合，并记录这个糖果编号
	for(int i=1;i<=n;i++)
	{
		cheaptest=x[i]+y[i];
		if(cheaptest<cheap) 
		{
			cheap=cheaptest;
			note=i;
		}
	}
	
	//特判：如果这个组合可以整除，那就全部购买这个组合
	test66=money/(x[note]+y[note]);
	if(money==test66*(x[note]+y[note]))
	{
		money-=test66*(x[note]+y[note]);
		candy+=test66*2;
		cout<<candy<<endl;
		return 0;
	}
	//第一步：遍历糖果组合，先薅奇数羊毛
	for(int i=1;i<=n;i++)
	{
		if(i==note) continue;
		if(x[i]<=x[note])
		{
			if(times[i]%2==1)money-=x[i];//奇数花钱买
			else if(times[i]%2==0)money-=y[i];//偶数花钱买
			candy++;//糖果数量增加
			times[i]++;//糖果次数增加
		}
	}
	//cout<<"当前糖果数量:"<<candy<<" 当前余额："<<money<<endl;
	
	//第二步：去买刚刚记录的最便宜的糖果奇偶组合
	int sum1=x[note]+y[note];//记录组合总价
	tao=money/sum1;//记录当前可以购买最大套数
	
	times[note]+=tao*2;//增加次数
	candy+=2*tao;//获得糖果
	money-=tao*sum1;//支付最大能买的金额
	
	//cout<<"当前糖果数量:"<<candy<<" 当前余额："<<money<<endl;
	
	//第三步：有剩余的钱，再去补齐没有买的
	cheap2=1000000000,cheap2test=0;
	while(1)//无限循环
	{
		for(int i=1;i<=n;i++)
		{
			if(times[i]%2==1)cheap2test=x[i];//奇数
			else if(times[i]%2==0)cheap2test=y[i];//偶数
			//cout<<cheap2test<<endl;
			if(cheap2test<cheap2) 
			{
				cheap2=cheap2test;//更新最小值
				note1=i;
				//cout<<cheap2<<endl;时刻记录最小值
			}
		}
		money-=cheap2;
		if(money>=0)
		{
			candy++;//如果余额还是正的，糖果+1
			times[note1]++;
			//cout<<"当前最便宜价格："<<cheap2<<"，已经买入";
			//cout<<"当前余额："<<money<<endl;
			cheap2=1000000000;//每一轮循环结束，cheap2更新回初始值
		}
		else if(money<0) break;//如果金额已经不够买糖果了，退出循环
		
	}
	//cout<<"当前糖果数量:"<<candy<<" 当前余额："<<money<<endl;
	
	//最后输出结果
	cout<<candy<<endl;
	
	
	
	return 0;
}
