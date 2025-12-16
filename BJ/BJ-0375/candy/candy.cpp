#include<bits/stdc++.h>
using namespace std;
long long x[100010],y[100010],arx[100010],ary[100010];
int n;
void arrange(int l,int r)
{
    if(l>=r)
    {
        return;
    }
    else
    {
        arrange(l,(l+r)/2);
        arrange((l+r)/2+1,r);
        int pl=0,pr=0;
        for(int i=l;i<=r;i++)
        {
            if(l+pl<=(l+r)/2)
            {
                if((l+r)/2+1+pr<=r)
                {
                    if(x[l+pl]>=x[(l+r)/2+1+pr])
                    {
                        arx[i]=x[(l+r)/2+1+pr];
                        ary[i]=y[(l+r)/2+1+pr];
                        pr++;
                    }
                    else
                    {
                        arx[i]=x[l+pl];
                        ary[i]=y[l+pl];
                        pl++;
                    }
                }
                else
                {
                    arx[i]=x[l+pl];
                    ary[i]=y[l+pl];
                    pl++;
                }
            }
            else
            {
                arx[i]=x[(l+r)/2+1+pr];
                ary[i]=y[(l+r)/2+1+pr];
                pr++;
            }
        }
        for(int i=l;i<=r;i++)
        {
            x[i]=arx[i];
            y[i]=ary[i];
        }
    }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long m,ans=0;
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
    }
    arrange(0,n-1);
    /*for(int i=0;i<n;i++)
    {
        cout<<x[i]<<" "<<y[i]<<"\n";
    }*/
    long long min=1e10+7;
    int p=0;
    for(int i=0;i<n;i++)
    {
        if(x[i]+y[i]<min)
        {
            min=x[i]+y[i];
            p=i;
        }
    }
    int q=0;
    bool ju=false;
    for(int i=0;i<=p;i++)
    {
        if(x[i]>(x[p]+y[p])/2)
        {
            q=i;
            ju=true;
            break;
        }
    }
    if(!ju)
    {
        q=p+1;
    }
    //cout<<p<<"\n"<<q<<"\n";
    ans+=q;
    for(int i=0;i<q;i++)
    {
        m-=x[i];
    }
    //cout<<m<<"\n";
    for(int i=p+1;i<n-1;i+=2)
    {
        if(x[i]+x[i+1]>=y[p]+x[p])
        {
            break;
        }
        else
        {
            ans+=2;
            m-=x[i];
            m-=x[i+1];
        }
    }
    //cout<<m<<"\n";
    if(m>=y[p])
    {
        ans++;
        m-=y[p];
    }
    ans+=(m/(x[p]+y[p])*2);
    m=m-(m/(x[p]+y[p])*(x[p]+y[p]));
    ans+=(m/x[p]);
    cout<<ans;
    return 0;
}