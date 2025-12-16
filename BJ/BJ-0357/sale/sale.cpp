#include<bits/stdc++.h>
using namespace std;
const int maxn = 6005;
typedef long long ll;
const ll mod = 998244353;
ll a[6005] ;
struct node{
    ll a;
    ll b;
    bool operator < (const node &abc)const {
        return a*abc.b>abc.a*b;
    }
};
int n,m;
vector<node> k;
int nxt[maxn];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        
        cin>>n>>m;
        if(m==2*n-1)
        {
            ll tt =1;
            for(int i =1;i<=n;++i);
            {
                tt = (tt*2)%mod;
            }
            cout<<tt<<'\n';
            continue;
        }
        for(int i =0;i<n;++i)
            cin>>a[i];
        ll amm =0;ll kk =0;
        for(ll i =0;i<(1ll<<n);++i)
        {
            ++kk;
            int m1 = m,m2=m;
            ll ans = 0,tans = 0;

            int nn=n+1;
            k.clear();
            for(int j =0;j<n;++j)
            {
                node rr;
                if(i&(1ll<<j))
                    rr ={a[j],2};
                else
                    rr = {a[j],1};
                k.push_back(rr);
            }
            sort(k.begin(),k.end());
            node rr ={0,1};
            k.push_back(rr);
            int pre =-1;
            for(int j =k.size()-2;j>=0;--j)
            {
                if(k[j].b==2)
                    nxt[j] = nn;
                else
                    nn = j;
            }
            for(int j =0;j<k.size()-1;++j)
            {
                if(m1>=k[j].b)
                {
                    m1-=k[j].b;
                    ans+=k[j].a;
                }
                if(m2>=k[j].b)
                {
                    m2-=k[j].b;
                    tans+=k[j].a;
                    if(k[j].b==1)
                        pre=j;
                }
                else
                {
                    if(pre!=-1&&m2&&k[pre].a+k[nxt[j]].a<k[j].a)
                    {
                        --m2;
                        tans-=k[pre].a;
                        tans+=k[j].a;
                       // cout<<pre<<' '<<j<<'\n';
                    }
                }
            }
            if(tans>ans)
            {

                //cout<<tans<<' '<<ans<<"\n\n\n";
                ++amm;
                amm%=mod;
            }

        }
        //cout<<kk<<' '<<amm<<'\n';
        cout<<(kk+mod-amm)%mod<<'\n';
    }
    return 0;

}
