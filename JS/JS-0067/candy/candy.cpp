#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin >> n >> m;
    int candy[100005];
    int candies[100005];
    for(int i=0;i<n;i++)
    {
        int x,y;
        cin >> x >> y;
        candy[i]=x;
        candies[i]=x+y;
    }
    sort(candy,candy+n,less<int>());
    sort(candies,candies+n,less<int>());
    long long result=0;
    int i=0;
    for(;candy[i]*2<=candies[0];i++)
    {
        //cout << "chose 1 candy with pri" << candy[i] << endl;
        result++;
        m-=candy[i];
    }
    //cout << result << ' ' << m << ' ' << candies[0]<< endl;
    result+=m/candies[0]*2;
    //cout << m/candies[0]*2 << ' ' << m%candies[0] << ' ' << candy[i]<< endl;
    m=m%candies[0];
    if(m>=candy[i]) result++;
    else if(m+candy[i-1]>=candies[0]) result++;
    cout << result;
    return 0;
}
