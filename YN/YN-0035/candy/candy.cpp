#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+100;
int n;
ll m,ans,ans1,minn=3e9,xx,yy;
struct node{
    ll w,t,tot;
    bool operator<(const node &h)const{
        if(w==h.w)
            return tot>h.tot;
        return w>h.w;
    }
}x[N],y[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    priority_queue<node> q1,q2;
    scanf("%d%lld",&n,&m);
    bool l=1;
    for(ll i=1;i<=n;i++)
    {
        scanf("%lld%lld",&x[i].w,&y[i].w);
        x[i].t=y[i].t=i;
        x[i].tot=y[i].tot=x[i].w+y[i].w;
        if(minn>x[i].tot)
        {
            minn=x[i].tot;
            xx=x[i].w;
            yy=y[i].w;
        }
        if(x[i].w!=y[i].w)
            l=0;
    }
    if(l==1)
    {
        sort(x+1,x+n+1);
        ans=m/x[n].w;
        printf("%lld\n",ans);
    }
    if(l==0&&minn==2)
    {
        printf("%lld\n",m);
    }
    if(l==0&&minn!=2)
    {
        ans1=0;
        for(ll i=1;i<=n;i++)
        {
            ll tmp=m/x[i].tot;
            ll mod=m%x[i].tot;
            tmp*=2;
            if(mod>0&&mod>=x[i].w)
                tmp++;
            ans1=max(ans1,tmp);
        }
        ll j=(m/minn)*2,M=m,ans2=0;
        for(ll k=1;k<=j;k++)
        {
            while(!q1.empty())
                q1.pop();
            while(!q2.empty())
                q2.pop();
            m=M;
            ans2=k;
            if(k%2==0)
                m-=minn*k/2;
            else
                m-=(minn*(k-1)/2+xx);
            for(ll i=1;i<=n;i++)
            {
                if(x[i].tot==minn&&k%2!=0)
                    q2.push(node{y[i].w,y[i].t,y[i].tot});
                q1.push(node{x[i].w,x[i].t,x[i].tot});
            }
            while(m>0)
            {
                if(!q1.empty()&&!q2.empty())
                {
                    node d1=q1.top();
                    node d2=q2.top();
                    if(d1.w==d2.w)
                    {
                        if(d1.tot<d2.tot)
                        {
                            if(m-d1.w>=0)
                            {
                                m-=d1.w;
                                ans2++;
                            }
                            else
                                break;
                            q1.pop();
                            q2.push(node{y[d1.t].w,y[d1.t].t,y[d1.t].tot});
                        }
                        if(d2.tot<d1.tot)
                        {
                            if(m-d2.w>=0)
                            {
                                m-=d2.w;
                                ans2++;
                            }
                            else
                                break;
                            q2.pop();
                            q1.push(node{x[d2.t].w,x[d2.t].t,x[d2.t].tot});
                        }
                    }
                    if(d1.w<d2.w)
                    {
                        if(m-d1.w>=0)
                        {
                            m-=d1.w;
                            ans2++;

                        }
                        else
                            break;
                        q1.pop();
                        q2.push(node{y[d1.t].w,y[d1.t].t,y[d1.t].tot});
                    }
                    if(d2.w<d1.w)
                    {
                        if(m-d2.w>=0)
                        {
                            m-=d2.w;
                            ans2++;

                        }
                        else
                            break;
                        q2.pop();
                        q1.push(node{x[d2.t].w,x[d2.t].t,x[d2.t].tot});
                    }
                }
                if(q1.empty())
                {
                    node d=q2.top();
                    if(m-d.w>=0)
                    {
                        m-=d.w;
                        ans2++;

                    }
                    else
                        break;
                    q2.pop();
                    q1.push(node{x[d.t].w,x[d.t].t,x[d.t].tot});
                }
                if(q2.empty())
                {
                    node d=q1.top();
                    if(m-d.w>=0)
                    {
                        m-=d.w;
                        ans2++;

                    }
                    else
                        break;
                    q1.pop();
                    q2.push(node{y[d.t].w,y[d.t].t,y[d.t].tot});
                }

            }
            ans=max(ans,ans2);
        }
        printf("%lld\n",max(ans,ans1));
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
