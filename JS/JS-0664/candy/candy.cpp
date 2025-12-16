#include<bits/stdc++.h>
#define pll pair<long long,long long>
using namespace std;
struct candy
{
    long long x,y;
}a[111111];
bool cmp1(candy a,candy b)
{
    return a.x+a.y<b.x+b.y||(a.x+a.y==b.x+b.y&&a.x<b.x);
}
bool cmp2(candy a,candy b)
{
    return a.x<b.x;
}
long long ans,n,m;
priority_queue<pll,vector<pll>,greater<pll> >q;
vector<long long>used;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp1);
    sort(a+2,a+n+1,cmp2);
    for(int i=2;i<=n;i++) q.push(make_pair(a[i].x,i));
    while(true)
    {
        int h=q.top().first,j=q.top().second;
        q.pop();int k=q.top().first,l=q.top().second;
        q.push(make_pair(h,j));
        if(h+k<a[1].x+a[1].y)
        {
            if(m<h+k) break;
            used.push_back(h),used.push_back(k);
            m-=h+k,q.pop(),q.pop();
        }
        else
        {
            break;
        }
    };
    long long mm=m,tmp=0;
    for(int i=1,last=0;i<=200;last+=used[used.size()-1],used.pop_back(),++i)
    {
        tmp=0;
        tmp+=used.size();
        m=mm;
        m+=last;
        tmp+=m/(a[1].x+a[1].y)*2;
        m%=(a[1].x+a[1].y);
        int f=1;
        for(int j=used.size()+2;j<=n;j++)
        {
            if(f&&a[1].x<a[j].x)
            {
                if(m<a[1].x) break;
                f=0,tmp++,m-=a[1].x,j--;
            }
            else
            {
                if(m<a[j].x) break;
                tmp++,m-=a[j].x;
            }
        }
        ans=max(ans,tmp);
        if(used.size()==0) break;
    }
    cout<<ans<<endl;
    return 0;
}
