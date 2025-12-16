#include<iostream>
#include<algorithm>
#define ll long long
#define MXN 100010
#define fs first
#define sc second
using namespace std;
typedef pair<ll,ll>C;
C a[MXN];
ll n,m;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].fs>>a[i].sc;
    sort(a+1,a+1+n);
    ll mn=1e18,mnp=0,res=0;
    for(int i=1;i<=n;i++){
        if(a[i].fs+a[i].sc<mn){
            mnp=i;
            mn=a[i].fs+a[i].sc;
        }
    }
    ll s=0;
    //cout<<mn<<" "<<mnp<<endl;
    for(int i=0;i<=n;i++){
            //cout<<a[i].fs<<" "<<a[i].sc<<endl;
        if(i==mnp)continue;
        s+=a[i].fs;
        ll t=i-(i>mnp);
        res=max(res,(m-s)/mn*2+t+((m-s)%mn>=a[mnp].fs));
    }
    cout<<res;
    return 0;
}
