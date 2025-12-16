//I can only search in violence,and I even didn't know how to
//DFS in the test below,sad.
#include<iostream>
#include<algorithm>
#include<cmath>
#define endl "\n"
using namespace std;
const int N=5e3+5,mod=998244353;
int a[N];

struct candy
{
    int num,o,w;
}cd[N];
bool operator<(candy a,candy b)
{
    if(a.o/a.w<b.o/b.w)return true;
    if(a.o/a.w==b.o/b.w)
    {
        if(a.o<b.o)return true;
        if(a.o==b.o)return a.num<b.num;
        else return false;
    }
    else return false;
}
bool cmp(candy a,candy b){return !(a<b);}

long long mpow(int x,int p)
{
    long long res=mpow(x,p/2);
    res=res*res%mod;
    if(p%2)res=(res+x)%mod;
    return res;
}

inline void init(int n)
{
    for(int i=1;i<=n;i++)
    {
        cd[i]={i,a[i],0};
    }
}
inline void trans(int x,int n)
{
    for(int i=1;i<=n;i++)
    {
        cd[i].w=x%2+1;
        x>>=1;
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t,n,m;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c==18)//sp_A
        {
            cout<<mpow(2,n)<<endl;
            continue;
        }
        if(n<=10)
        {
            int cnt=0;
            for(int i=0;i<pow(2,n);i++)
            {
                init(n);
                trans(i,n);
                sort(cd+1,cd+n+1,cmp);
                int l=1,r,rst=m;
                bool spj=false,fail=false;
                while(rst&&l<=n)
                {
                    if(rst==2&&cd[l].w==1&&cd[l+1].w==2)
                    {
                        spj=true;
                        break;
                    }
                    if(cd[l].w==1)rst--;
                    else rst-=2;
                    l++;
                }
                if(spj)
                {
                    r=l+1;
                    while(cd[r].w==2&&r<=n)r++;
                    if(r>n)
                    {
                        if(cd[l].o>=cd[l+1].o)cnt++;
                        continue;
                    }
                    for(int j=l+1;j<r;j++)
                    {
                        if(cd[l].o+cd[r].o<cd[j].o)fail=true;
                    }
                    if(!fail)cnt++;
                }
                else cnt++;
            }
            cout<<cnt<<endl;
        }
    }
    return 0;
}
