#include<bits/stdc++.h>
using namespace std;
long long n,m;
const int N=1e5+5;
struct cnd{
	long long x,y;
};
cnd ca[N];
//long long x[N],y[N];
bool cmp(cnd a,cnd b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmp2(cnd a,cnd b)
{
	return a.x<b.x;
}
bool opa,opb;
int main()
{
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>ca[i].x>>ca[i].y;
		if(ca[i].x!=ca[i].y)
		{
			opa=true;
		}
		if(ca[i].x<ca[i].y)
		{
			opb=true;
		}
	}
	sort(ca+1,ca+1+n,cmp);
	if(!opa)
	{
		//x=y
		int a1=0,a2=0;
		for(int i=1;i<=n;i++)
		{
		    //cout<<"x  "<<ca[i].x<<endl;
		    a1=m/ca[i].x;
			a2+=a1;
			//cout<<a1<<endl;
			m=m%ca[i].x;
			//cout<<"m "<<m<<endl;
		}
		cout<<a2;
	}
	else if(!opb)
	{
		int a1=0,a2=0;
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			a1=m/(ca[i].x+ca[i].y);
			cnt+=a1*2;
			a2=m%(ca[i].x+ca[i].y);
            if(a2==0)
            {
                break;
            }
            if(a2>ca[i].x)
            {
                cnt++;
                a2-=ca[i].x;
            }
            m=a2;
		}
		cout<<cnt;
	}
	else if(n==1)
	{
        int a1=m/(ca[1].x+ca[1].y)*2;
        int a2=m%(ca[1].x+ca[1].y);
        if(a2>=ca[1].x)
        {
            a1++;
            a2-=ca[1].x;
        }
        cout<<a1;
	}
	else
    {
        int a1=0,a2=0;
		int cnt=0;
		a1=m/(ca[1].x+ca[1].y)*2;
        a2=m%(ca[1].x+ca[1].y);
        sort(ca+1,ca+1+n,cmp2);
		for(int i=1;i<=n;i++)
		{
			if(a2>=ca[i].x)
            {
                a1++;
                a2-=ca[i].x;
            }
		}
		cout<<a1;

    }
	return 0;
}

