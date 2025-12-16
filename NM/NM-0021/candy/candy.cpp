#include<bits/stdc++.h>
using namespace std;

struct Candy
{
    int x,y;
    inline bool operator<(const Candy &a)
    {
        return x<a.x;
    }
} c[100000];
int n;
long long m,ans=0,ans_=1;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>n>>m;
    for(int i=0; i<n; i++)
        cin>>c[i].x>>c[i].y;
    int minp=INT32_MAX;
    for(int i=0; i<n; i++)minp=min(minp,c[i].x+c[i].y);
    sort(c,c+n);
    c[n].x=INT32_MAX;
    int i=0;
    while(ans!=ans_)
    {
        ans_=ans;
        ans+=m/minp*2;
        m%=minp;
        for(long long j=0,p=0; i<=n; i++)
        {
            if(p+c[i].x<minp)p+=c[i].x,j++;
            else if(j>=2)
            {
                ans=ans-2+j,m=m+minp-p;
                p=c[i].x,j=1;
            }
            else break;
        }
    }
    cout<<ans;
}
