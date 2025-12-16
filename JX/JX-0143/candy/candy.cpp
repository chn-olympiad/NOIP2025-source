#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const int N=1e5+24;
int n;
ll m,a[N],b[N];
struct node
{
    ll a,b,sum;
}c[N];
bool cmp1(node x,node y){return (x.sum!=y.sum)?(x.sum<y.sum):(x.b<y.b);}
bool cmp2(node x,node y){return (x.a!=y.a)?(x.a<y.a):(x.b<y.b);}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].a>>c[i].b;
        c[i].sum=c[i].a+c[i].b;
    }
    sort(c+1,c+n+1,cmp1);
    ll m1=m,m2=m,sm=c[1].sum;
    ll ans1=m1/sm,ans2=0;
    m1=m1-ans1*sm;
    ans1*=2;
    sort(c+1,c+n+1,cmp2);
    ll tt=0;
    bool flg=1;
    for(int i=1,j=1;j<=n;)
    {
        if((i<=j||c[j].b>c[i].a)&&i<=n)
        {
            if(m1>=c[i].a)
            {
                m1-=c[i].a;
                tt++;
                i++;
            }
            else if(flg)
            {
				flg=0;
				ans1+=tt;
				tt=0;
				ans1-=2;
				m1+=sm;
			}
            else if(tt>=2)
            {
				ans1+=tt;
				tt=0;
				ans1-=2;
				m1+=sm;
			}
			else 
			{
				ans1+=2;
				break;
			}
        }
        else
        {
            if(m1>=c[j].b)
            {
                m1-=c[j].b;
                tt++;
                j++;
            }
            else if(flg)
            {
				flg=0;
				ans1+=tt;
				tt=0;
				ans1-=2;
				m1+=sm;
			}
            else if(tt>=2)
            {
				ans1+=tt;
				tt=0;
				ans1-=2;
				m1+=sm;
			}
            else 
			{
				ans1+=2;
				break;
			}
        }
    }
    for(int i=1,j=1;j<=n;)
    {
        if((i<=j||c[j].b>c[i].a)&&i<=n)
        {
            if(m2>=c[i].a)
            {
                m2-=c[i].a;
                ans2++;
                i++;
            }
            else break;
        }
        else
        {
            if(m2>=c[j].b)
            {
                m2-=c[j].b;
                ans2++;
                j++;
            }
            else break;
        }
    }
    cout<<max(ans1,ans2);
    return 0;
}
