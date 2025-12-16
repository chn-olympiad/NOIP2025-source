#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100013],y[100013],cnt=1000000001;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];
        if(x[i]<cnt){
            cnt=x[i];
        }
    }
    int ans=m/cnt;
    cout<<ans<<endl;
    return 0;
}
