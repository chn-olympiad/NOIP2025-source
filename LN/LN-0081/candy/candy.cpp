#include<bits/stdc++.h>
using namespace std;
struct dantang
{
	long long x;
	long long y;
	long long he;
	int book;
}d[11000];
struct suangtang
{
	long long qian11;
	long long qian22;
	int from;
	int book;
}s[300000];
bool cmp(dantang a,dantang b)
{
	if(a.x==b.x)
	return a.y<b.y;
	else
	return a.x<b.x;
}
bool cnp(suangtang a,suangtang b)
{
	if(a.qian11==b.qian11)
	return a.qian22<b.qian22;
	else
	return a.qian11<b.qian11;
}
int f(int zuo,int you,int biao)
{
	if(zuo+1==you)
	return zuo;
	int o=(zuo+you)/2;
	if(s[o].qian11>s[biao].qian22)
	return f(zuo,o,biao);
	return f(o,you,biao);
}
int main()
{
//	!noip@Nov29,2025:dream
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,cus=0;
	int k=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&d[i].x,&d[i].y);
		d[i].he=d[i].x+d[i].y;
		d[i].book=1;
		k++;
		s[k].book=1;
		s[k].qian11=d[i].he;
		s[k].qian22=d[i].he;
		s[k].from=i;
	}
	sort(d+1,d+1+n,cmp);
	int o=1;
	while(o<n)
	{
		k++;
		s[k].book=0;
		s[k].qian11=d[o].x+d[o+1].x;
		s[k].qian22=d[o].y+d[o+1].y;
		s[k].from=o;
		o+=2;
	}
	sort(s+1,s+1+k,cnp);
//	for(int i=1;i<=k;i++)
//	{
//cout<<" "<<s[i].qian11<<" "<<s[i].qian22<<endl;
//	}
//cout<<d[23].he<<endl;
//long long ddd=0;
	while(m>0)
	{
		if(m<s[1].qian11)break;
//ddd+=s[1].qian11;
//cout<<s[1].qian11<<" "<<s[1].from<<" "<<s[1].from+1<<endl;
		m-=s[1].qian11;
		cus+=2;
		if(s[1].book==1)continue;
		d[s[1].from].book=d[s[1].from].book*(-1);
		d[s[1].from+1].book=d[s[1].from+1].book*(-1);
		double w11=s[1].qian11,w22=s[1].qian22;
		int ff=s[1].from;
		int p=f(1,k,1);
		for(int i=1;i<p;i++)
		{
			s[i].book=s[i+1].book;
			s[i].qian11=s[i+1].qian11;
			s[i].qian22=s[i+1].qian22;
			s[i].from=s[i+1].from;
		}
		s[p].book=0;
		s[p].qian11=w22;
		s[p].qian22=w11;
		s[p].from=ff;
	}
	for(int i=1;i<=n;i++)
	{
		long long w=100000000;
		if(d[i].book>0)
		w=d[i].x;
		if(d[i].book<0)
		w=d[i].y;
		if(m<w)continue;
//cout<<"0";
		m-=w;
		cus++;
	}
	cout<<cus;
//cout<<" "<<ddd;
	return 0;
}
