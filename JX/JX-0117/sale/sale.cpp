#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;
const int N=1e5+50;
int n;
long long int c,t;
long long int sum,m;

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1; i++; i<=t)
    {
        cin>>n>>m;
        for(int j=1; j<=n; j++)
        {
            int a;
            cin>>a;
            if(j==1)
            {
                sum=2;
            }
            else
            {
                sum=sum*sum;
            }

        }
        cout<<sum%998244353<<endl;
    }






    return 0;


}



