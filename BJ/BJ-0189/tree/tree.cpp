#include <iostream>
#include <cstdio>
using namespace std;
int t,n,m;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        int cnt1=0,cnt2=0;
        for(i=1;i<n;i++)
        {
            int x;cin>>x;
            if(x==1)cnt1++;
            else cnt2++;
        }
        if(cnt2==0)cout<<2+cnt1<<endl;
        else cout<<3+2*cnt1+cnt2<<endl;
    }
    return 0;
}

