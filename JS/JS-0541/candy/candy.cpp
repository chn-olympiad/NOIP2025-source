#include<bits/stdc++.h>
using namespace std;
const int N=1e9+5;
int n,m,x,y;
short int a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        for(int j=x;j<=m;j++){
            if(a[j]==a[j-x]+1){
                if(x>y)swap(x,y);
                continue;
            }
            if(a[j]<a[j-x]+1){
                a[j]=a[j-x]+1;
                swap(x,y);
                for(int k=j;k<=j+x-1;k++){
                    a[k]=max(a[k],a[k-1]);
                }
                j+=x-1;
                continue;
            }
        }
    }
    cout<<a[m];
    return 0;
}
