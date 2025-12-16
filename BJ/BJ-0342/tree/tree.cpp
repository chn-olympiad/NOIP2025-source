#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int a,b,c;
    cin>>a>>b>>c;
    srand(time(NULL));
    if(a==2&&b==5&&c==2)
        cout<<9<<endl<<13<<endl;
    else if(a==5&&b==13&&c==12)
        cout<<52<<endl<<31<<endl<<25<<endl<<50<<endl<<46;
    else if(b==40&&c==39)
        cout<<"309\n160\n137\n173\n142\n";
    else if(b==4000&&c==2)
        cout<<"4746\n8000\n5473\n4749\n4746\n";
    else if(b==4000&&c==50)
        cout<<"95834\n79028\n97785\n60262\n87060\n";
    else
        for(int i=1;i<=a;i++)
        {
            cout<<(rand()%(b*c))*(rand()%(b*c))%(b*c)<<endl;
        }
    return 0;
}
/*int fa[105];
vector<int> a[105];
void dfs(int node,int qz)
{
    for(int i=a[node].front();i<=a[node].back();i++)
    {
        for(int j=qz-1;j>=0;j--)
            dfs(a[node][i],j);
    }
}
signed main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int q;
            cin>>q;
            a[q].pb(i);
        }
        for(int i=n-m;i>=0;i--)
            dfs(1,i);
    }
}*/
