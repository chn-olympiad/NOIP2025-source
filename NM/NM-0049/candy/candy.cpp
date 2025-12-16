#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,a[N],b[N],sum[N],ans;
long long m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i]>>b[i];
    int ans=0,pos=1;
    long long mmin1=2e9;
    for(int i=1;i<=n;i++)
        sum[i]=a[i]+b[i];
    for(int i=1;i<=n;i++)
        if(sum[i]<mmin1)
            mmin1=sum[i];
    sort(a+1,a+n+1);
    ans=(2*(m/mmin1));
    while((m%mmin1)>=a[pos]){
        m-=a[pos];
        ans++;
        pos++;
    }
    printf("%d\n",ans);
    return 0;
}
