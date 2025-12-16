#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,a[N],x,y,q;
unsigned long long tk,ti,tt;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(register int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    cin>>q;
    for(register int i=1;i<=q;i++){
        cin>>x>>y;
        for(register int j=1;j<=n;j++){
        int ma=INT_MIN;
            for(register int k=max(1,j-y+1);k<=j;k++){
                for(register int l=j;l<=min(n,j+y-1);l++){
                    int len=l-k+1;
                    if(x<=len&&len<=y){
                        ma=max(a[l]-a[k-1],ma);
                    }
                }
            }
            tk=ma;ti=j;
            if(j==1) tt=tk*ti;
            else tt^=tk*ti;
        }
        cout<<tt<<endl;
    }
    return 0;
}
