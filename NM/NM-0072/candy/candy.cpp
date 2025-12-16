#include<bits/stdc++.h>
using namespace std;

const int N=2e5+10;
struct node{
	int fir,cha;
	long long sum;
}a[N];
bool bmp(node x,node y)
{
	//if(x.fir==y.fir) return x.cha<y.cha;
    return x.fir<y.fir;
}
bool cmp(node x,node y)
{
	if(x.sum==y.sum) return x.fir<y.fir;
    return x.sum<y.sum;
}

int n;
long long m,ans,summin=N;

int main()
{
	//biewangjishanzhushi!!!!!
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int flag;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
        int x;
		cin>>a[i].fir>>x;
        a[i].cha=x-a[i].fir;
        a[i].sum=a[i].fir+x;
        
	}
	sort(a+1,a+1+n,cmp);
	int c;
	flag=a[1].fir; summin=a[1].sum; c=a[1].fir+a[1].cha;
    sort(a+1,a+1+n,bmp);
	while(m>=a[1].fir)
    {
		int minn;
		if(a[1].fir+a[1].cha<a[2].fir) {minn=a[1].fir+a[1].cha;}
		else
		{
			minn=a[2].fir;
			a[1].fir+=a[1].cha;
			a[1].cha=0-a[1].cha;
			a[2].fir+=a[2].cha;
			a[2].cha=0-a[2].cha;
			sort(a+1,a+1+n,bmp);
		}
		if(a[1].fir+minn>summin)
		{
			int t=0;
			if(m>=flag||m>=c)
			{
				if(t%2==0) {m-=flag;ans++;}
				else {m-=c;ans++;}
				t++;
			}
		}
		else
		{
			m-=a[1].fir;
			a[1].fir+=a[1].cha;
			a[1].cha=0-a[1].cha;
			sort(a+1,a+1+n,bmp);
			ans++;
		}
        
    }
    cout<<ans;

	fclose(stdin);
	fclose(stdout);
	return 0;
}
