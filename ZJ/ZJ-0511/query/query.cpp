#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n,T;
ll a[N],s[N],b[N],ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    scanf("%d",&T);
    while(T--){
        int l,r;
        for(int i=1;i<=n;i++)b[i]=-INT_MAX;
        scanf("%d%d",&l,&r);
        for(int len=l;len<=r;len++){
            for(int i=0;i<=n-len;i++){
                int j=i+len;ll sum=s[j]-s[i];
                for(int k=i+1;k<=j;k++)b[k]=max(b[k],sum);
            }
        }
        ans=b[1];
        for(int i=2;i<=n;i++)ans=ans^((ll)i*b[i]);
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
}