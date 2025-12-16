#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
int a[N],b[N];
int mi=2e18+10,id;//min a+b and id
int c[N],cnt;//a<b a
int ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        if(a[i]+b[i]==mi){
            if(a[i]>a[id]){
                mi=a[i]+b[i];
                id=i;
            }
        }
        if(a[i]+b[i]<mi){
            mi=a[i]+b[i];
            id=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(i!=id&&a[i]<=b[i])c[++cnt]=a[i];
    }
    sort(c+1,c+cnt+1);
    for(int i=1;i<=cnt;i++)c[i]=c[i-1]+c[i];
    for(int i=0;i<=cnt;i++){
        int mm=m-c[i];
        int t=mm/mi;
        if(t*mi+a[id]<=mm)t=t*2+1;
        else t=t*2;
        ans=max(ans,i+t);
    }
    cout<<ans;
    return 0;
}
