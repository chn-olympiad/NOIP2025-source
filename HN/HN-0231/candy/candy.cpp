#include <iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;

   int sum=0;
    int a[100011],b[100011];
    long long mx=100000000;
    int h=0;
    for(int i=1;i<=n;i++){

        cin>>a[i]>>b[i];
        if(mx>=a[i]+b[i]){
            mx=a[i]+b[i];
            h=i;
    }
    }
    int q=a[h];
    int d=b[h];
    sort(a+1,a+1+n);
    int  j=1;

    while(2*a[j]<=q+d){
        m-=a[j];
        j++;
        sum++;
    }

    while(1){

    if(m-q>=0){
        m-=q;
        sum++;

        }
    else{
        break;
    }

    if(d<=m){

        m-=d;sum++;
    }
    else{
        break;
    }

    }
    cout<<sum;
    return 0;
}
/*3 15
1 7
3 1
 2 3*/
