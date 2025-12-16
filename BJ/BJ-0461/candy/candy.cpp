#include <bits/stdc++.h>
using namespace std;
long long n,m,x[200000],y[200000],minn=1e18,sum=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    int i;
    for(i=1;i<=n;i++){
        if(x[i]<=minn/2){
            sum+=x[i];
        }else break;
    }
    i--;
    long long cnt1=(m-sum)/minn*2+i;
    long long cnt2=(m-(sum-x[i]))/minn*2+i-1;
    long long cnt3=(m-sum-x[i+1])/minn*2+i+1;
    cout<<max(cnt1,max(cnt2,cnt3));
    return 0;
}

