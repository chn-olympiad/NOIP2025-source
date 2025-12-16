#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],a[8005],f=1,sf;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        sf=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
            cin>>p[i];
        for(int i=1;i<=n-m;i++)
            sf+=i;
        sf+=n-m;
        cout<<sf<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
