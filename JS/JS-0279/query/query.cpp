#include<bits/stdc++.h>
using namespace std;
int a[10005];
long long su[10005];
int xo(int a,int b);
int main()
{
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        su[i]=su[i-1]+a[i];
    }
    cin>>q;
    if(q==1){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            long long maxx=-100005;
            for(int j=i-r;j<=i+r;j++){
                for(int k=j+l;k<=j+r;j++){
                    maxx=max(su[k]-su[j-1]);
                }
            }
        }
    }
}
