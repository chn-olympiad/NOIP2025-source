#include<bits/stdc++.h>
using namespace std;
struct Candy{
    int price_1;
    int price_2;
};
int main ()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long int m=0,sum=0;
    cin>>n>>m;
    Candy a[n+1];
    int k=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].price_1>>a[i].price_2;
    }
    for(int i=1;i<=n;i++)
    {
        sum=0;int tmp=0;
        while(1){
            sum+=a[i].price_1;
            if(sum>m) break;
            tmp++;
            sum+=a[i].price_2;
            if(sum>m) break;
            tmp++;
            
        }
        k=max(k,tmp);
    }
    cout<<k;
}