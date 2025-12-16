#define T long long
#include<bits/stdc++.h>
using namespace std;
T m,x[100005],y[100005],n,f[100005],num;
bool same=1;

struct stu
{
    T num,pla;
    bool operator <(stu oth) const
		{return num<oth.num;}
    bool operator ==(stu oth) const
		{return num==oth.num;}
    bool operator >(stu oth) const
		{return num>oth.num;}
}k;

priority_queue<stu,vector<stu>,greater<stu>>k1,k2;//k1总价，k2首价
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>n>>m;
	for(T i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		k2.push({x[i],i});
		k1.push({x[i]+y[i],i});
		if(x[i]!=y[i]) same=0;
    }

	if(same)//特判A，x[i]==y[i]
	{
		T b=114514114514;
		for(int i=1;i<=n;i++)
		{
			b=min(b,x[i]);
		}
		cout<<m/b<<'\n';
		return 0;
	}
	
	while(m>=0)
	{
		stu a=k2.top(),b;
		k2.pop();
		b=k2.top();
		k2.pop();
		if(a.num+b.num<k1.top().num)
		{
			m-=a.num+b.num;
			swap(x[a.pla],y[a.pla]);
			swap(x[b.pla],y[b.pla]);
			num+=2;
			k2.push({x[a.pla],a.pla});
			k2.push({x[b.pla],b.pla});
		}
		else
		{
			break;
		}
	}
	num+=m/k1.top().num*2;
	m%=k1.top().num;

	while(m>=k2.top().num)
	{
		k=k2.top();
		num++;
		m-=k.num;
		swap(x[k.pla],y[k.pla]);
		k2.pop();
		k2.push({x[k.pla],k.pla});
	}
	cout<<num<<'\n';
	return 0;
}
/*
cd ..
cd candy
g++ -O2 -std=c++14 -static candy.cpp -o candy
./candy

*/
