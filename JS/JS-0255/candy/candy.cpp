#include <bits/stdc++.h>
using namespace std;
const int N=1e5+3;
long long  n,ans,x,y;
long long m,da=1e18;
struct H{
    long long x,y;
    long long z;
}a[N];
bool cmp(H x,H y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
//cout<<n<<' '<<m<<endl;
    for (int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].z=a[i].x+a[i].y;
//cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].z<<endl;
        if(da>a[i].z){
            da=a[i].z;
            y=i;
        }
    }
    x=a[y].x;
    a[y].x=0x3f3f3f3f3f3f3f3f;
    sort(a+1,a+n+1,cmp);
//cdd1
//cout<<da<<' '<<y<<' '<<x<<endl;

    int l=1;
    while(m>=a[l].x&&a[l].x*2<da){
        m-=a[l++].x;
        ans++;
    }
//cout<<m<<' '<<ans<<endl;
    if(m<a[l].x&&l<n){
        if(m>=x)ans++;
    }else{
//cout<<"H";
        long long t=m/da;
        ans+=t*2;
        m-=t*da;
        if(m>=a[l].x){
            m-=a[l].x;
            ans++;
        }
        if(m>=x){
            ans++;
            m-=x;
        }
        for(int i=l-1;i>0;i--){
            if(m+a[i].x>=da){
                ans++;
                m+=a[i].x-da;
            }
        }
    }
    printf("%lld",ans);

    return 0;
}