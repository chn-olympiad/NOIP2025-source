#include<bits/stdc++.h>
using namespace std;
int n,k=1,q,p=1,ans,x[100001],y[100001];
long long m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    q=n;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
        if(y[i]<y[k]) k=i;
    }
    ans=m/y[k]*2; m%=y[k];
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        if(x[i]<y[k]) q=i;
        else break;
    }
    for(int i=1;i<=q;i+=2){
        if(x[i]+x[i+1]<y[k]){
            m+=y[k]-(x[i]+x[i+1]);
            p=i+2;
        }
        else if(x[i]+x[i+1]>=y[k]) break;
    }
    ans+=m/y[k]*2; m%=y[k];
    for(int i=p;i<=q;i++){
        if(x[i]<=m){
            m-=x[i];
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
