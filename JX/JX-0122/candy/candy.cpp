#include <bits/stdc++.h>

using namespace std;
const long long N=10005;

int main()
{
    long long n,m,t;
    long long a[2][N],b[N];
    long long minn=N,ans=0;

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        for(int j=0;j<2;j++){
            cin>>a[j][i];
        }
    }
    for(long long i=1;i<=n;i++){
        b[i]=a[0][i]+a[1][i];
        if(b[i]<minn){
            minn=b[i];
            t=i;
        }
    }long long rest=m;
    while(rest>=2*minn){
        rest-=minn;
        ans+=2;
    }
    for(long long i=1;i<=n;i++){
         b[i]=a[0][i];
    }
    long long w=0;
     sort(b+1,b+n);
    long long i=1;
    while(rest>=b[i]){
        rest=rest-b[i];
        if(i==t){
                w=(w+1)%2;
            b[i]=a[w][t];
           sort(b+1,b+n);
        }
        ans+=1;
        i++;
    }


    cout<<ans;
    return 0;
}
