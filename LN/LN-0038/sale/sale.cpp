#include <bits/stdc++.h>
using namespace std;
const int M=998244353;
const int N=5001;
int n,m;
int c,t,sum1,sum2;
int ksm(int n){
    if(n==0)return 1;
    if(n%2==0)return ((ksm(n/2))%M)*((ksm(n/2))%M)%M;
    else return (2*(ksm((n-1)/2)%M)*(ksm((n-1)/2)%M))%M;
}
int a[N];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t){
        cin>>n>>m;
        sum1=ksm(n);
        sum2=0;
        for(int i=0;i<n;i++)cin>>a[i];
        sort(a,a+n);

        cout<<(sum1-sum2)%M<<endl;
        for(int i=0;i<n;i++)a[i]=0;
        t--;
    }
    return 0;
}
