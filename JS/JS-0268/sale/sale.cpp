#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,m,y[100005],u,yu[100005];
struct node
{
    ll a,id,now;
    double xjb;
};
bool cmp(node a,node b)
{
    if(a.xjb==b.xjb)
    {
        if(a.a==b.a)
        {
            return a.id<b.id;
        }
        return a.a>b.a;
    }
    return a.xjb>b.xjb;
}
node x[100005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int p=1;p<=t;p++)
    {
        cin>>n>>m;
        ll ans=0;
        for(int i=1;i<=n;i++)
        {
            cin>>y[i];
        }
        for(int q=0;q<pow(2,n);q++)
        {
            string s;
            for(int i=1;i<=n;i++)
            {
                x[i].a=y[i];
                x[i].id=i;
            }
            ll temp=q;
            while(temp>1)
            {
                s+=((temp%2)+'1');
                temp/=2;
            }
            s+=(temp+'1');
            while(s.size()<n)s+='1';
            reverse(s.begin(),s.end());
            for(int i=1;i<=n;i++)
            {
                double te=s[i-1]-'0',tem=x[i].a;
                x[i].xjb=tem/te;
                x[i].now=s[i-1]-'0';
            }

            sort(x+1,x+n+1,cmp);
            ll num=0,mm=m;
            bool boo=0;
            for(int i=1;i<=n;i++)
            {
                if(mm>=x[i].now)
                {
                    mm-=x[i].now;
                    num+=x[i].a;
                    if(mm==0)
                    {
                        if(boo==1)
                        {
                            num=max(num,num-x[temp-1].a-x[i].a+x[temp].a);
                        }
                        break;
                    }
                }
                else
                {
                    if(mm==1&&boo==0&&x[i-1].now==1)
                    {
                        boo=1;
                        temp=i;
                    }
                }
            }
            if(mm==1)
            {
                if(boo==1)
                {
                    num=max(num,num-x[temp-1].a+x[temp].a);
                }
            }
            sort(x+1,x+n+1,cmp);
            ll cnt=0;
            mm=m;
            for(int i=1;i<=n;i++)
            {
                if(mm>=x[i].now)
                {
                    mm-=x[i].now;
                    cnt+=x[i].a;
                }
            }
            if(cnt==num)ans++;
     //       cout<<" ";
      //     cout<<s<<" "<<num<<" "<<cnt<<" "<<boo<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}
