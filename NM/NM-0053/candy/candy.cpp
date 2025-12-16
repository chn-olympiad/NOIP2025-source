#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int a[100005][5];
    int b[100005];
    for(int i=1;i<=n;i++){
        cin>>a[i][1]>>a[i][2];
    }

    for(int i=1;i<=n;i++){
        b[i]=a[i][1]+a[i][2];
    }
    int minx=100000000,minn;
    for(int i=1;i<=n;i++){
        if(b[i]<=minx){
            minx=b[i];
            minn=i;
        }
    }
    int cnt,ans;
    cnt=m/minx;
    ans=cnt*2;
    int sum;
    sum=m-cnt*minx;

    int maxx=10000000;
    for(int i=1;i<=n;i++){
        if(a[i][1]<=maxx){
            maxx=a[i][1];
        }
    }

    if(maxx<=sum){
        ans+=1;
    }

    cout<<ans;

    return 0;
}
