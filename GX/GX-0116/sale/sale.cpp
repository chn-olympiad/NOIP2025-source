#include<iostream>
#include<algorithm>
#include<vector>
#define LL long long
using namespace std;
const int N=5024,MOD=998244353;
int n,m;
struct Candy
{
    int i,a;
    bool w;
    int val(){return 2*a/(w+1.0);};
}c[N];
bool cmp1(Candy x,Candy y)
{
    const double xval=x.val(),yval=y.val();
    if(xval==yval)
    {
        if(x.a==y.a)return x.i<y.i;
        return x.a>y.a;
    }
    return xval>yval;
}
bool cmp2(Candy x,Candy y)
{
    return x.a<y.a;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int cid,t;
    cin>>cid>>t;
    while(t--)
    {
        cin>>n>>m;
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            cin>>c[i].a;
            c[i].i=i;
        }
        for(LL i=0;i<(1<<n);i++)
        {
            Candy cc[n];
            vector<Candy>c1,c2;
            for(int j=0;j<n;j++)
            {
                cc[j+1]=c[j+1],cc[j+1].w=i&(1<<j);
                if(cc[j+1].w)c2.push_back(cc[j+1]);
                else c1.push_back(cc[j+1]);
            }
            sort(cc+1,cc+n+1,cmp1);
            sort(c1.begin(),c1.end(),cmp2);
            sort(c2.begin(),c2.end(),cmp2);
            int rest=m,sum=0;
            for(int i=1;i<=n;i++)
            {
                const int now=cc[i].w+1;
                if(rest>=now)rest-=now,sum+=cc[i].a;
            }
            int real=0;
            rest=m;
            int l1=c1.size(),l2=c2.size();
            while(rest&&l1&&l2)
            {
                if(rest>=2)
                {
                    rest-=2;
                    if(l1>1)
                    {
                        if(c1[l1-1].a+c1[l1-2].a>c2[l2-1].a)
                        {
                            real+=c1[l1-1].a+c1[l1-2].a;
                            l1-=2;
                        }
                        else
                        {
                            real+=c2[l2-1].a;
                            l2-=1;
                        }
                    }
                    else
                    {
                        l1--;
                        if(rest%2==1)real+=c1[0].a,rest-=1;
                        else
                        {
                            c2.push_back(c1[0]);
                            sort(c2.begin(),c2.end(),cmp2);
                        }
                    }
                }
                else real+=c1[l1-1].a,rest-=1;
            }
            while(rest&&l1)
            {
                real+=c1[l1-1].a;
                rest--,l1--;
            }
            while(rest>1&&l2)
            {
                real+=c2[l2-1].a;
                rest-=2,l2--;
            }
            if(sum==real)ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
