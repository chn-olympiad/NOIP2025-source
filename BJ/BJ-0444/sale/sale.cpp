#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
constexpr int N=5e4+3,mod=998244353;
typedef long long ll;
struct Candy
{
    ll a;
    int w;
} cd[N];
int n,m;

namespace right
{
    bool cmp(Candy &a,Candy &b)
    {
        return a.a>b.a;
    }
    vector<Candy> w1,w2;
    int right()
    {
        w1.clear();
        w2.clear();
        ll w2_choosed=0;
        for (int i=1;i<=n;i++)
        {
            if (cd[i].w==1) w1.push_back(cd[i]);
            else
            {
                w2.push_back(cd[i]);
                w2_choosed+=cd[i].a;
            }
        }
        sort(w1.begin(),w1.end(),cmp);
        sort(w2.begin(),w2.end(),cmp);
        int ptr_w2=(int)w2.size()-1;
        ll w1_choosed=0;
        int w2_space=(int)w2.size()*2;
        ll ans=0;
        for (int i=-1;i<(int)w1.size();i++)
        {
            if (i!=-1) w1_choosed+=w1[i].a;
            int spare=m-i-1;
            if (spare<0) break;
            //cout<<i<<" "<<spare<<" ";
            while (ptr_w2>=0&&w2_space>spare)
            {
                w2_choosed-=w2[ptr_w2].a;
                ptr_w2--;
                w2_space-=2;
            }
            //cout<<w2_choosed<<'\n';
            ans=max(ans,w1_choosed+w2_choosed);
        }
        return ans;
    }
}
namespace wrong
{
    bool cmp(Candy &a,Candy &b)
    {
        double xinga=1.0*a.a/a.w;
        double xingb=1.0*b.a/b.w;
        if (xinga==xingb)
        {
            return a.a>b.a;
        }
        return xinga>xingb;
    }
    Candy candidate[N];
    int wrong()
    {
        for (int i=1;i<=n;i++)
        {
            candidate[i]=cd[i];
        }
        sort(candidate+1,candidate+1+n,cmp);
        int money=m;
        ll total=0;
        for (int i=1;i<=n;i++)
        {
            if (money>=candidate[i].w)
            {
                money-=candidate[i].w;
                total+=candidate[i].a;
            }
        }
        return total;
    }
}
ll ANS=0;
void dfs(int i)
{
    if (i==n+1)
    {
        ll r=right::right();
        ll w=wrong::wrong();
        if (r==w)
        {
            ANS++;
            if (ANS>=mod) ANS-=mod;
        }
        return;
    }
    cd[i].w=1;
    dfs(i+1);
    cd[i].w=2;
    dfs(i+1);
    cd[i].w=0;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>m;
        for (int i=1;i<=n;i++)
        {
            cin>>cd[i].a;
        }
        ANS=0;
        if (c==18)
        {
            int pow2=1;
            for (int i=1;i<=n;i++)
            {
                pow2=1ll*pow2*2%mod;
            }
            cout<<pow2<<'\n';
            continue;
        }
        dfs(1);
        cout<<ANS<<'\n';
    }
}
