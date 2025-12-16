#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,minn=1e18,id,x,y;
struct node
{
    int x,y,id;
};
node s[100005];
bool cmp(node q,node h)
{
    return q.x<h.x;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>s[i].x>>s[i].y,s[i].id=i;
    for(int i=1;i<=n;i++)
    {
        if(s[i].x+s[i].y<minn)
        {
            minn=s[i].x+s[i].y,id=i;
        }
    }
    x=s[id].x,y=s[id].y;
    sort(s+1,s+1+n,cmp);
    int cnt=m/minn*2,pre=cnt;
    if(m-cnt/2*minn>=x) cnt++,pre++;
    int sum=cnt/2*minn+(cnt%2)*x;
    for(int i=1;i<=n&&cnt>0;i++)
    {
        if(s[i].id==id) continue;
        int pos=(cnt%2?x:y);
        if(s[i].x<=pos)
        {
            cnt--;
            sum-=pos;
            sum+=s[i].x;
        }
        else break;
    }
    if(pre%2==1)
    {
        pre+=(m-sum)/minn*2;
        if((m-sum)%minn>=y) pre++;
    }
    else
    {
        pre+=(m-sum)/minn*2;
        if((m-sum)%minn>=x) pre++;
    }
    cout<<pre;
    return 0;
}