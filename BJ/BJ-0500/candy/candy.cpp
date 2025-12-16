#include<bits/stdc++.h>
using namespace std;
const int MAXN=100000+2;
struct node{
    long long a,b;
}a[MAXN];
long long ans1,ans,m1,m,mi=1e18+2,s,n,x,sum,l,r,mid,c[MAXN],ne;
bool cmp(node x,node y){
    if(x.a!=y.a)
        return x.a<y.a;
    return x.b<y.b;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b;
        s=a[i].a+a[i].b;
        if(s<mi){
            mi=s;
            x=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(a[i].a<=a[x].a)
            sum+=a[i].a;
    }
    ans=-1;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        c[i]=c[i-1]+a[i].a;
    }
    for(int i=0;(i-1)*mi<=sum;i++){
        ans1=m/mi*2-i*2;
        m1=m-ans1/2*mi;
        l=0,r=n+1,ne=0;
        while(l<r){
            mid=(l+r)>>1;
            if(c[mid]>m1){
                r=mid;
            }else{
                l=mid+1;
                ne=mid;
            }
        }
        ans=max(ans,ans1+ne);
    }
    cout<<ans<<endl;
    return 0;
}
