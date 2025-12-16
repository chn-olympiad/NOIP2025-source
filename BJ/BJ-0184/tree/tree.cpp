#include<iostream>
using namespace std;
int p[8005],c[8005];

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int n,m;
        cin>>n>>m;
        for(int j=1;j<n;j++)
        {
            cin>>p[j];
        }
        int tmp=n*2-1;
        cout<<tmp<<endl;
    }
    return 0;
}
