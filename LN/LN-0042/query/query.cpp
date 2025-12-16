#include <iostream>
#include <cstdio>
#include <cmath>
#define int long long
using namespace std;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    int a[n+5]={};
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    int l[n+5],r[n+5];
    int minn,maxx;
    for(int i=0;i<q;i++){
        if(i==0)minn=l[i],maxx=r[i];
        cin>>l[i]>>r[i];
        minn=min(minn,l[i]);
        maxx=max(maxx,r[i]);
    }
    int summ[n+5][n+5]={};
    for(int len=minn;len<=maxx;len++){
        for(int i=1;i+len-1<=n;i++){
            int sum=0;
            for(int p=0;p<len;p++){
                sum+=a[p+i];
            }
            for(int p=0;p<len;p++){
                if(len=minn)summ[len][p+i]=sum;
                summ[len][p+i]=max(summ[len][p+i],sum);
            }
        }
    }
    int anss[n+5]={};
    int ans=0;
    for(int i=0;i<q;i++){
        ans=0;
        for(int j=l[i];j<=r[i];j++){
            for(int k=0;k<=n;k++){
                if(j==l[i])anss[k]=summ[j][k];
                anss[k]=max(anss[k],summ[j][k]);
            }
        }
        for(int j=0;j<n;j++){
            ans^=anss[i]*i;
            ans%=(int)pow(2,64);
        }
        cout<<ans<<endl;
    }
    return 0;
}
