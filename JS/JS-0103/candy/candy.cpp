#include<bits/stdc++.h>
using namespace std;

const int MAX = 1e5 + 5;

long long n,m;
long long x,y,tot;
long long ans = 0,leftnum = 0;
long long minone = 0;
long long canuse = 0;

long long selx,sely;
struct candy
{
    long long x;
    long long y;
    long long tot;
    bool isSel = false;
};
candy AllCandies[MAX];
bool cmp(candy m,candy n)
{
    return m.x < n.x;
}
bool cmp2(candy m,candy n)
{
    if(m.tot!=n.tot)
    {
        return m.tot < n.tot;
    }
    else return m.x < n.x;
}
long long calc_addednum(long long leftnum,long long currx,long long curry)
{
    int tmpcnt = leftnum/(currx+curry);
    int tmpl = leftnum%(currx+curry);
    if(tmpl<currx)return tmpcnt*2;
    else return tmpcnt*2+1;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;

    long long mintot = 2000000000000ll;
    long long mxy = 0;
    for(int i = 1;i <= n;i++)
    {
        cin>>x>>y;
        tot = x + y;
        AllCandies[i].x = x;
        AllCandies[i].y = y;
        AllCandies[i].tot = tot;


        if(mintot > tot)
        {
            mintot = tot;
        }
    }
    sort(AllCandies+1,AllCandies+n+1,cmp2);
    AllCandies[1].isSel = true;
    selx = AllCandies[1].x;
    sely = AllCandies[1].y;
    sort(AllCandies+1,AllCandies+n+1,cmp);
    bool isSelapp = false;
    for(int i = 1;i <= n;i++)
    {
        if(AllCandies[i].isSel)
        {
            isSelapp = true;
            continue;
        }
        
        if(minone + AllCandies[i].x <= m)
        {
            minone += AllCandies[i].x;
            ans++;
        }
        else break;
    }
    
    canuse = ans;
    ans+=calc_addednum(m-minone,selx,sely);
   // cerr<<minone<<" "<<ans<<endl;
   if(isSelapp)
   {
       long long tmpcanuse = canuse;
    for(int i = canuse+1;i >= 1;i--)
    {
        if(AllCandies[i].isSel)continue;
        tmpcanuse--;
        minone -= AllCandies[i].x;
        //cerr<<minone<<endl;
        ans = max(ans,tmpcanuse+calc_addednum(m-minone,selx,sely));
    }
    cout<<ans<<endl;
   }
   else
   {
       for(int i = canuse-1;i >= 0;i--)
      {
        minone -= AllCandies[i+1].x;
        //cerr<<minone<<endl;
        ans = max(ans,i+calc_addednum(m-minone,selx,sely));
        }
    cout<<ans<<endl;
   }
    /*
    modify cmp to <


    ans += m/mintot;
    ans*=2;
    leftnum = m%mintot;
    sort(AllCandies+1,AllCandies+n+1,cmp);
    for(int i = 1;i <= n;i++)
    {
        cerr<<AllCandies[i].x<<" "<<AllCandies[i].y<<" "<<AllCandies[i].tot<<endl;
        if(leftnum-AllCandies[i].x >= 0)
        {
            leftnum-=AllCandies[i].x;ans++;
        }
        else break;
    }
    cout<<ans<<"\n";*/
    return 0;
}