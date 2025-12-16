#include<bits/stdc++.h>
using namespace std;
int t,n,m;
struct tree
{
    int p,q,jia=0;
}a[8010];
bool cmp(tree a,tree b)
{
    return a.q<b.q;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        int sum=0,mem;
        bool yes=1;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>a[i].p;
            a[a[i].p].q++;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            sum+=a[i].jia+1;
            a[a[i].p].jia=max(a[a[i].p].jia,a[i].jia+1);
        }
        cout<<sum<<"\n";
    }
    return 0;
}
