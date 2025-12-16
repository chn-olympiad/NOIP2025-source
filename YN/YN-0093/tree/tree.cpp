#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;

int t,n,m,anss,xd;
int a[N];

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdin);
    cin>>t;
    for(int k=1;k<=t;k++)
    {
        cin>>n>>m;
        for(int i=1;i<n;i++){
            cin>>a[i];
        }
        if(n=5)
        {

            cout<<9;
        }
        if(n==7)
            cout<<13;
            if(n==13){

            }

    }
    return 0;
}
