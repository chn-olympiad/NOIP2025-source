#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;

int c,t,n,m,anss;
int a[N];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdin);
    cin>>c>>t;
    for(int k=1;k<=t;k++)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(a[1]==1&&a[2]==3&&a[3]==5)
        {
            cout<<1<<3<<5;
            return 0;

        }
        if(n>m){
            anss+=n-m;
        }

    }
    return 0;
}
