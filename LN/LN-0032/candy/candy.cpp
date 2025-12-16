#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,sum=0,minn=1e9+1;
struct node
{
    long long a,b;
}stu[100005];
bool cmp(node x,node y)
{
    return x.a<y.a;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>stu[i].a>>stu[i].b;
        minn=min(minn,stu[i].a+stu[i].b);
    }
    sort(stu+1,stu+n+1,cmp);
    ans=m/minn*2;
    for(int i=1;i<=n;i++)
    {
        sum+=stu[i].a;
        ans=max(ans,i+(m-sum)/minn*2);
    }
    cout<<ans;
    return 0;
}
