#include<bits/stdc++.h>
#define int long long
#define N 200005
using namespace std;
int x[N],y[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int mmin=4e9;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mmin=min(mmin,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    int mmax=0,sum=0;
    for(int i=0;i<=n;i++){
        sum+=x[i];
        if(sum>m)break;
        int h=(m-sum)/mmin;
        mmax=max(mmax,i+h*2);
    }
    cout<<mmax<<endl;
    return 0;
}
