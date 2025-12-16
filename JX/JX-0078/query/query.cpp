#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    srand(time(0));
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
    int q;
    cin>>q;
    for(int i=0;i<q;i++)
    {
        int x,y;
        cin>>x>>y;
        cout<<rand();
    }
    return 0;
}
