#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	int j,o,nw;
	ll sum;
};
int n,ans;
ll m,sumi=0xffffffff;
vector <node> ve; 
int cmp(node a,node b)
{
	if(a.nw%2==1 && b.nw%2==1) return a.j<b.j; 
	else if(a.nw%2==1 && b.nw%2==0) return a.j<b.o;
	else if(a.nw%2==0 && b.nw%2==1) return a.o<b.j; 
	else if(a.nw%2==0 && b.nw%2==0) return a.o<b.o;  
}
int cmp3(node a,node b)
{
	return a.j<b.j;
}
int cmp2(node a,node b)
{
	return a.sum<b.sum;
}
void hu()
{
	int te= m / sumi;
	m -= te*sumi;
	ans += te*2;
}
void dmi()
{
	sort(ve.begin(),ve.end(),cmp);
	while(m)
	{	
		bool flag=0;
		if(ve[0].nw%2==0 && m>=ve[0].o) 
		{
			m=m-ve[0].o;
			ans++;	
			ve[0].nw++;
			flag=1;
		}
		else if(ve[0].nw%2==1 && m>=ve[0].j) 
		{
			m=m-ve[0].j;
			ans++;
			ve[0].nw++;
			flag=1;
		}	
		sort(ve.begin(),ve.end(),cmp);
		if(flag==0) break;
	}
}
void kty()
{
	sort(ve.begin(),ve.end(),cmp3);
	for(int i=0;i<ve.size();i++)
	{
		bool fla=0;
		if(m>=ve[i].j) 
		{
			m-=ve[i].j;
			ans++;
			fla=1;
		}
		if(fla==0) break;
	}
}
int main()
{	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	bool fld=0,flq=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int a,b;
		scanf("%d%d",&a,&b);
		node h;
		h.j=a,h.o=b,h.nw=1,h.sum=h.j+h.o;
		sumi=min(sumi,h.sum);
		ve.push_back(h);
		if(h.j<h.o) flq=1;
		if(h.j!=h.o) fld=1;
	}
	if(fld==0) 
	{
		dmi();
	}else if(flq==0)
	{
		hu();
		dmi();
	}else{
		int nj=0;
		ll temp=m,sumj=0;
		sort(ve.begin(),ve.end(),cmp3);
		for(int i=0;i<ve.size();i++)
		{
			if(temp>=ve[i].j) 
			{
				temp-=ve[i].j;
				sumj+=ve[i].j;
				nj++;
			}
		}
		sort(ve.begin(),ve.end(),cmp2);
		if(ve[0].j>ve[0].o)
		{
			if( (sumj/sumi)*2+1 > nj )
			{
				hu();
				dmi();
			}else 
			{
				kty();
				hu();
				dmi();
			}		
		}else
		{
			if( (sumj/sumi)*2+1 >= nj )
			{
				hu();
				dmi();
			}else 
			{
				kty();
				hu();
				dmi();
			}	
		}
	}
	
	printf("%d",ans);
	return 0;
}

