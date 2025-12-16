#include<bits/stdc++.h>
using namespace std;
const long long N = 1e5+10;
const unsigned long long M=1e18+10;
long long n,beg[N],en[N];
struct sx{
    long long fir,sec,mid;
}a[N];
unsigned long long m,ans;
bool cmp(sx x,sx y){
    return x.mid<y.mid;
}
bool cmp1(sx x,sx y){
    return x.fir<y.fir;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;

      for(int i=1;i<=n;i++){
        cin>>a[i].fir>>a[i].sec;
        beg[i]=a[i].fir;
        en[i]=a[i].sec;
        a[i].mid=a[i].fir+a[i].sec;
        }
        sort(a+1,a+1+n,cmp);
        for(int i=2;i<=n;i++){
            if(a[i].fir*2<=a[1].mid){
                ans++;
                m-=a[i].fir;
                swap(a[i].fir,a[i].sec);
            }
        }
        long long t = m/a[1].mid;
        ans+=t*2;
        m-=(m/a[1].mid)*a[1].mid;
        if(m>=a[1].fir){
            ans++;
            m-=a[1].fir;
        }
        a[1].fir=a[1].sec=a[1].mid=M;

        for(int i=2;i<=n;i++){
            if(m>=a[i].fir){
                ans++;
                m-=a[i].fir;
            }
        }

    cout<<ans;



    return 0;
}
