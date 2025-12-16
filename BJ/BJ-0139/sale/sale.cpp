#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
#include <queue>
#define fin freopen("sale.in","r",stdin);
#define fout freopen("sale.out","w",stdout);
using namespace std;
typedef long long lli;
const lli mod=998244353;
int testnum,tests;
int n,m;
lli ans;
int c[5005][5005],precsum[5005][5005];//combinatorial number
int a[5005];
pair<int,int> candy[5005];
deque<int> group1,group2,group3;
ostream& operator<<(ostream& A,const deque<int>& x)
{
    A << '[';
    for(int i=0;i<(int)(x.size())-1;i++)
        A << x[i] << ',';
    if(x.size())
        A << x[x.size()-1];
    return A << ']';
}
int qpow(int x,int y)
{
    if(y==0)
        return 1;
    if(y==1)
        return x;
    lli h=qpow(x,y/2);
    h=h*h%mod;
    return y%2==0?h:h*x%mod;
}
void init()
{
    c[0][0]=precsum[0][0]=1;
    for(int i=1;i<=5000;i++)
    {
        c[i][0]=precsum[i][0]=1;
        for(int j=1;j<=i;j++)
        {
            c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
            precsum[i][j]=(precsum[i][j-1]+c[i][j])%mod;
        }
    }
}
lli getcsum(int x,int l,int r)
{
    return (precsum[x][r]-precsum[x][l-1]+mod)%mod;
}
lli solve(int v)
{
/*
solve(x): count the situation where R incorrectly chose v=a[x].
numbers can be divided into multiple groups.
group 1: a[i]>=2*a[x]. These values will be chosen prior to a[x], no matter the sale price.
group 2: (a[x]<a[i]<2*a[x]) or (a[x]==a[i] && i<x). Whether these values are chosen before a[x] depend on their sale price.
group 3: a[i]<a[x] or (a[x]==a[i] && i>x). These values are chosen after a[x].
R must have exactly 2 dollars when he choose a[x]. a[x] must be priced 1.
the maximum value priced 2 in group 2 (denoted by a[s]) must be greater than a[x]+a[t], where t is the maximum value in group 3 priced 1.
*/
    int minleft=m-2*group1.size(),maxleft=m-group1.size();
    minleft=max(2,minleft);
    if(maxleft<=1)
        return 0;
    //(mleft-2) candies in group 2 must be priced 1 so they are chosen before a[x]
    if(group2.size()<=minleft-2)
        return 0;
    int cover=0;
    lli anss=0;
    for(int i=0;i<group2.size();i++)
    {
        int val=group2[i];
        /*first i candies must all be priced 1. candy i is priced 2.
        multiplier: c[group2.size()-i-1][mleft-i-2]
        because val>a[x]+a[t],
        therefore a[t]<val-a[x]

        */
        while(cover<group3.size() && group3[cover]>=val-v)
            cover++;
        //first (cover) candies in group3 must be priced 2
        //multiplier: qpow(2,group3.size()-cover)
        for(int mleft=minleft;mleft<=maxleft;mleft++)
            if(mleft-i-2>=0)
                anss=(anss+lli(c[group2.size()-i-1][mleft-i-2])*qpow(2,group3.size()-cover))%mod;
    }
    //cout << " " << anss << endl;
    return anss;
}
int main()
{
    fin
    fout
    init();
    cin >> testnum >> tests;
    while(tests--)
    {
        ans=0;
        group1.clear();
        group2.clear();
        group3.clear();
        cin >> n >> m;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            candy[i]=make_pair(a[i],i);
        }
        sort(candy+1,candy+n+1);
        for(int i=2;i<=n;i++)
        {
            if(candy[i].first>=2*candy[1].first)
                group1.push_front(candy[i].first);
            else
                group2.push_front(candy[i].first);
        }
        //cout << group1 << ' ' << group2 << ' ' << group3 << endl;
        ans=(ans+solve(candy[1].first))%mod;
        for(int i=2;i<=n;i++)
        {
            group3.push_front(candy[i-1].first);
            group2.pop_back();
            while(!group1.empty() && group1.back()<2*candy[i].first)
            {
                group2.push_front(group1.back());
                group1.pop_back();
            }
            //cout << group1 << ' ' << group2 << ' ' << group3 << endl;
            ans=(ans+solve(candy[i].first))%mod;
        }
        cout << (qpow(2,n)-ans+mod)%mod << endl;
    }
    return 0;
}
