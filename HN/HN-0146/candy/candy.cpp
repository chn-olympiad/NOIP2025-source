#include<bits/stdc++.h>
using namespace std;

//8:30 -> 10:00
//1.5h t1 wbxl
//am i a junior high school student?

// "2. main 函数的返回值类型必须是 int,程序正常结束时的返回值必须是 0。"?
//bu neng yong #define int long long 
//ma?
//xkl

//hyw?

//TLE : time limits enough

//is the folder in the right place?

//should i delete the test data?
//i don't think it's neccesary

const long long N = 1e5+5;
long long n,m;
struct nd{
    long long a,b;
}cd[N];
pair<long long,long long> as[N];

int main()
{
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long minin = LONG_LONG_MAX;
    long long minindex=0;; /*hyw?*/
    for(int i=1;i<=n;i++)
    {
        long long a,b;
        cin>>a>>b;
        cd[i] = {a,b};
        as[i] = {a,i};
        if(minin > a+b)
        {
            minin = a+b;
            minindex = i;
        }
        
    }
    long long ans1 = (m/minin)*2;
    long long resul=ans1;
    sort(as+1,as+n+1,greater<pair<long long,long long> >());
    reverse(as+1,as+n+1);
    for(long long i=0;i<=min(100ll,ans1);i++) //high to 1e5*100 = 1e7's time 
    {
        long long ans = ans1 - i;
        long long curm = m%minin + (((i|1)-1)/2)*minin + ((i&1) * cd[minindex].b);
        //shen mi biao da shi
        long long z=1;
        for(;z<=n;z++)
        {
            if(as[z].second == minindex)    continue;
            if(as[z].first <= curm)
            {
                curm -= as[z].first;
                ans++;
            }
            if(curm < 0)   break;
        }
        resul = max(ans,resul);
    }
    
    cout<<resul<<endl;
    return 0;
}