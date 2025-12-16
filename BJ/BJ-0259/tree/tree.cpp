#include<bits/stdc++.h>
#define ll long long
using namespace std;
int p[8005];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T,n,m;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
        }
        if(n==1)
        {
            cout<<"1\n";
            continue;
        }
        if(n==2)
        {
            cout<<"3\n";
            continue;
        }
        if(m<=2)
        {
            cout<<n<<"\n";
            continue;
        }
    }
    return 0;
}
