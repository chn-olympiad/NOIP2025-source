#include<bits/stdc++.h>
using namespace std;
long long  n,m;
const int N=1e5+10;
struct Node
{
    double x,y;
}p[N],s[N];
long long sum,maxx,cnt;
bool cmp1(Node q,Node w)
{
    return q.x<w.x;
}
bool cmp2(Node q,Node w)
{
    return (q.x+q.y)<(w.x+w.y);
}
priority_queue<pair<double,int> >pp;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int a,b;
        cin>>a>>b;
        p[i].x=a;p[i].y=b;
        s[i].x=a;s[i].y=b;
    }
    sort(p+1,p+n+1,cmp2);
    sort(s+1,s+n+1,cmp1);
    double qmin=(p[1].x+p[1].y)*1.0/2;
    for(int i=1;i<=n;i++)
    {
        if(s[i].x<=qmin)
        {
            sum+=s[i].x,cnt++;
            pp.push(make_pair(s[i].y,i));
        }
        else
            pp.push(make_pair(s[i].x,i));
        if(sum>m)
        {
            cnt--;
            sum-=s[i].x;
            break;
        }
    }
    cnt+=(m-sum)/(p[1].x+p[1].y)*2;
    while(sum>=m)
    {
        pair<double,int> num=pp.top();
        pp.pop();
        sum+=num.first;
        cnt++;
        pp.push(make_pair(s[num.second].x,num.second));
    }
    if(sum<=m)cout<<cnt<<endl;
    if(sum>m) cout<<cnt-1<<endl;
    return 0;
}
