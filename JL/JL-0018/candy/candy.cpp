#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll s[101000][2];
struct node
{
    ll val;
    int x,y;
    friend bool operator >(node a,node b)
    {
        if(a.val!=b.val)return a.val<b.val;
        return s[a.x][a.y^1]<s[b.x][b.y^1];
    }
    friend bool operator <(node a,node b)
    {
        if(a.val!=b.val)return a.val>b.val;
        return s[a.x][a.y^1]>s[b.x][b.y^1];
    }
};
struct hp
{
    ll val;
    int x;
    friend bool operator <(hp a,hp b)
    {
        if(a.val!=b.val)return a.val<b.val;
        return s[a.x][1]<s[b.x][1];
    }
}b[101000],a[101000];
priority_queue<node>q;
node f1[101000],f2[101000];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,i,j;
    ll m,k,l,sum=0;
    node s1,s2;
    scanf("%d%lld",&n,&m);
    for(i=1;i<=n;i++)
    {
        scanf("%lld%lld",&s[i][0],&s[i][1]);
        b[i].val=s[i][0];
        b[i].x=i;
        a[i].val=s[i][0]+s[i][1];
        a[i].x=i;
        f1[i].val=s[i][0];
        f1[i].x=i;
        f1[i].y=0;
        f2[i].val=s[i][1];
        f2[i].x=i;
        f2[i].y=1;
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    ll res=0,cur=0,las=0;
    int tmp=1;
    for(i=1;i<=n;i++)
    {
        if(b[i].x==a[1].x)
        {
            q.push(f1[b[i].x]);
            continue;
        }
        if(las+b[i].val<a[1].val)
        {
            //cout<<b[i].x<<endl;
            //res+=b[i].val;
            las=b[i].val;
            cur+=s[a[1].x][tmp];
            tmp^=1;
            m-=b[i].val;
            sum++;
            q.push(f2[b[i].x]);
        }
        else q.push(f1[b[i].x]);
    }
    //cout<<sum<<' '<<m<<' '<<las<<endl;
    if(sum==1)
    {
        sum--;
        m+=las;
    }
    sum+=2*(m/a[1].val);
    m%=a[1].val;
    //m+=15a[1];
    //cout<<sum<<' '<<q.top().val<<endl;
    while(1)
    {
        s1=q.top();
        q.pop();
        if(m<s1.val)break;
        m-=s1.val;
        sum++;
        s2.val=s[s1.x][s1.y^1];
        s2.x=s1.x;
        s2.y=(s1.y^1);
        q.push(s2);
    }
    //cout<<m<<endl;
    if(m+las>=a[1].val)sum++;
    printf("%lld\n",sum);
    return 0;
}
