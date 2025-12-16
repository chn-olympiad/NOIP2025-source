#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[1000010],y[1000010];
struct oo{
    double x;
    int id;
};
bool cmp(oo a,oo b)
{
    return a.x<b.x;
}
vector<oo> v;
int s[10000010]; int top=0;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i,j;
    int n,m;
    cin>>n>>m;
    for(i=1;i<=n;i++) cin>>x[i]>>y[i];
    for(i=1;i<=n;i++)
    {
        v.push_back({x[i]*1.0,1});
        v.push_back({1.0*(x[i]+y[i])/2,2});
    }
    sort(v.begin(),v.end(),cmp);
    int da=0;
    for(i=0;i<(v.size());i++)
    {
        if(m*1.0>v[i].x)
        {
            if(v[i].id==1) da++,m-=v[i].x,s[++top]=v[i].x;
            else
            {
                da+=2*m/(v[i].x*2);
                m-=(m/(v[i].x*2))*(v[i].x*2);
                while(m+s[top]>=v[i].x*2)
                {
                    m=m+s[top]-v[i].x*2;
                    top--;
                    da++;
                }
            }
        }
        else break;
    }
    cout<<da;
    return 0;
}