#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define ull unsigned long long

const ll N=1e5+5;
const ll mod=1e9+7;
const ll inf=1e9;

mt19937 rnd(time(NULL));

ll n,m;
ll fir[N];
array<ll,2> pr[N];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    cin>>n>>m;
    for(ll i=1;i<=n;i++)
    {
        cin>>pr[i][1]>>pr[i][0];
        fir[i]=pr[i][1];
        pr[i][0]+=pr[i][1];
    }
    sort(pr+1,pr+n+1);
    ll cnt=m/pr[1][0]*2,res=m%pr[1][0];
    sort(fir+1,fir+n+1);
    for(ll i=1;i<=n;i++)
    {
        if(res>=fir[i])
        {
            cnt++;
            res-=fir[i];
        }
        else
        {
            break;
        }
    }
    // cout<<cnt<<"\n";
    ll ans=cnt;
    cnt=0,res=m;
    int tmp=pr[1][0];
    for(int i=1;i<=n;i++)
    {
        if(res-fir[i]<0)
        {
            break;
        }   
        res-=fir[i];
        cnt++;
        ans=max(ans,cnt+res/tmp*2);
    }   
    cnt+=res/tmp*2;
    ans=max(ans,cnt);
    cout<<ans<<"\n";

    return 0;
}

/*
g++ candy.cpp -o candy
time ./candy
*/