#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<ll,ll>
#define fi first
#define se second
const int N = 1e5+5;
ll dp[N];
ll checker[N];
//dp[i] : current spent, the highest candy score.
//dp[0] = 0
ll n,m;

struct node
{
    ll a,b,tot;
    ll cur;
}c[N];

bool cmptot(node x, node y)
{
    return x.tot<y.tot;
}



priority_queue<pii,vector<pii>, greater<pii> > p; //we get the smallest every time.
//first is the value
//second is the candy no.

ll ans1,ans2;
void solve1()
{
    ll m1 = m;
    ans1 = 0;
    ans1 += 2*(m/c[1].tot);
    m1 -= (m1/c[1].tot)*c[1].tot;

    while(m1)
    {
        if(m1-p.top().fi<0) break;
        ll curval = p.top().fi;
        ll curi = p.top().se;
        //cout<<curval<<' '<<curi<<' '<<endl;
        p.pop();
        ans1++;
        m1-=curval;
        checker[curi] ^= 1;
        //starting point: 0
        //1 ^ 1 = 0
        //1 ^ 0 = 1
        if(checker[curi] == 1)
        {
            p.push({c[curi].b,curi});
        }
        else p.push({c[curi].a,curi});
    }
}

void solve2()
{
    ans2 = 0;
    ans2 += 2*(m/c[1].tot - 1);
    m -= ((m/c[1].tot)*c[1].tot);
    m += (c[1].tot);


    while(m)
    {
        if(m-p.top().fi<0) break;
        ll curval = p.top().fi;
        ll curi = p.top().se;
        //cout<<curval<<' '<<curi<<' '<<endl;
        p.pop();
        ans2++;
        m-=curval;
        checker[curi] ^= 1;
        //starting point: 0
        //1 ^ 1 = 0
        //1 ^ 0 = 1
        if(checker[curi] == 1)
        {
            p.push({c[curi].b,curi});
        }
        else p.push({c[curi].a,curi});
    }
}


int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);


    cin>>n>>m;
    for(int i = 1;i<=n;i++)
    {
        cin>>c[i].a>>c[i].b;
        c[i].tot = c[i].a + c[i].b;
        p.push({c[i].a,i});
    }
    //we sort first, we get 2 answers.
    //1. we pick all total values
    //2. we pick m-1 total values.
    sort(c+1,c+1+n,cmptot);

    //for(int i = 1;i<=n;i++)
    //{
    //    cout<<c[i].a<<' '<<c[i].b<<' '<<c[i].tot<<'\n';
    //}
    solve1();
    memset(checker,0,sizeof(checker));
    solve2();

    ll ans = max(ans1,ans2);

    cout<<ans;



    return 0;
}
