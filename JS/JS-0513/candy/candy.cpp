//ohallo,world!
//let me draw sth.

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;

int n,m;
int ans;
int a[N];
int sum=3e9;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>n>>m;
    for(int i=0; i<n; i++)
    {
        int b;
        cin>>a[i]>>b;
        sum=min(sum,a[i]+b);
    }

    sort(a,a+n);

    ans=max(ans,(m/sum)*2);

    for(int i=0; i<n; i++)
    {
        if(m<a[i])break;
        m-=a[i];
        ans=max(ans,(m/sum)*2+i+1);
    }

    cout<<ans<<"\n";
    return 0;
}
