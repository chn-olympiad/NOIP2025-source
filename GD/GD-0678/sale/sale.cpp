#include<iostream>
#include<vector>
#include<fstream>
#include<algorithm>

using namespace std;

int n,m1,m;
int result;

struct CANDY
{
	double xjb;
	int raw;
	int now;
};

bool cmp(const CANDY& cd1,const CANDY& cd2)
{
	if(cd1.xjb!=cd2.xjb)
	{
		return cd1.xjb>cd2.xjb;
	}
	else
	{
		return cd1.raw>cd2.raw;
	}
}

int calcmax(vector<int>& now,const vector<int>& raw)
{
	vector<CANDY> proc(n);
	
	for(int i=0;i<n;i++)
	{
		proc[i].xjb=(double)raw[i]/(double)now[i];
		proc[i].raw=raw[i];
		proc[i].now=now[i];
	}
	
	sort(proc.begin(),proc.end(),cmp);
	
	int value=0;
	int i;
	for(i=0;m>=proc[i].now&&i<n;i++)
	{
		m-=proc[i].now;
		value+=proc[i].raw;
	}
	
	i--;
	m+=proc[i].now;
	value-=proc[i].raw;
	
	int temp=0;
	for(;i<n;i++)
	{
		int tvalue=value;
		int tm=m;
		int j;
		for(j=i;tm>=proc[j].now;j++)
		{
			tm-=proc[i].now;
			tvalue+=proc[i].raw;
		}
		
		if(tm!=0)
		{
			for(;j<n;j++)
			{
				if(tm<=proc[j].now)
				{
					tm-=proc[j].now;
					tvalue+=proc[j].raw;
					break;
				}
			}
		}
		
		if(tvalue>temp)
		{
			temp=tvalue;
		}
	}
	
	value=temp;
	return value;
}

int doR(vector<int>& now,const vector<int>& raw)
{
	vector<CANDY> proc(n);
	
	for(int i=0;i<n;i++)
	{
		proc[i].xjb=(double)raw[i]/(double)now[i];
		proc[i].raw=raw[i];
		proc[i].now=now[i];
	}
	
	sort(proc.begin(),proc.end(),cmp);
/*	cout<<"--------------------"<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<"原价："<<proc[i].raw<<"\t现价："<<proc[i].now<<"\t性价比："<<proc[i].xjb<<endl;
	}
	cout<<"--------------------"<<endl;*/
	
	int value=0;
	int i;
	for(i=0;m>=proc[i].now&&i<n;i++)
	{
		cout<<"i="<<i<<endl;
		cout<<"m="<<m<<endl<<"value="<<value<<endl;
		system("pause");
		m-=proc[i].now;
		value+=proc[i].raw;
	}
	
//	cout<<"m="<<m<<endl<<"value="<<value<<endl;
//	system("pause");
	
	if(m!=0)
	{
		for(;i<n;i++)
		{
			if(m<=proc[i].now)
			{
				m-=proc[i].now;
				value+=proc[i].raw;
				break;
			}
		}
	}
	
//	cout<<"m="<<m<<endl<<"value="<<value<<endl;
//	system("pause");
	
	return value;
}
int ii=0;
void dfs(int tier,vector<int>& now,const vector<int>& raw)
{
	if(tier==-1)
	{
		m=m1;
		int t1=calcmax(now,raw);
		m=m1;
		int t2=doR(now,raw);
		if(t1==t2)
		{
			result++;
			result%=998244353;
			return;
		}
	}
	
	for(int i=1;i<=2;i++)
	{
		now[tier]=i;
		dfs(tier-1,now,raw);
	}
}

int main()
{
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	
	int c,t;
	
	cin>>c>>t;
	
	for(int times=0;times<t;times++)
	{
		cin>>n>>m1;
		vector<int> raw(n);
		vector<int> now(n,1);
		for(int i=0;i<n;i++)
		{
			cin>>raw[i];
		}
		
		dfs(n-1,now,raw);
		cout<<result<<endl;
		result=0;
	}
	
	return 0;
}
