#include<bits/stdc++.h>
using namespace std;

const int N=1e5+100;

long long n,m;
long long x[N],y[N];
pair<long,long> grou[N];
long long thow;
long long cnt;
pair<long,long> dta[N];
int fla;
int ag;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>dta[i].first>>dta[i].second;
		grou[i].first=dta[i].first+dta[i].second;
		grou[i].second=dta[i].first;
	}
	sort(grou,grou+n+1);
		long long tem=(m/grou[1].first)*2;
		cnt=cnt+tem;
		m=m-(grou[1].first*tem/2);
	if(m>0)
	{
		sort(dta,dta+n+1);
		int i=1;
		while(m>=dta[i].first)
		{
			if(dta[i].second<=dta[i+1].first)
			{
			    int ans=(m/(dta[i].first+dta[i].second));
			    cnt=cnt+ans*2;
			    m=m-ans*(dta[i].first+dta[i].second);
			    if(m>=dta[i].first) cnt++;
			    break;
			}
			cnt++;
			m=m-dta[i].first;
			i++;
		}
		if(i+1<=n&&((grou[1].first-grou[1].second)+m>dta[i].first+dta[i+1].first))
        {
            cnt--;
            m=m+(grou[1].first-grou[1].second);
            while(m>=dta[i].first)
		{
		    if(fla==0&&dta[i].first==grou[1].second)
            {
                i++;
                fla=1;
            }
			if(dta[i].second<=dta[i+1].first)
			{
			    int ans=(m/(dta[i].first+dta[i].second));
			    cnt=cnt+ans*2;
			    m=m-ans*(dta[i].first+dta[i].second);
			    if(m>=dta[i].first) cnt++;
			    break;
			}
			cnt++;
			m-=dta[i].first;
			i++;
        }
        }
	}
	cout<<cnt<<endl;
	return 0;

}
