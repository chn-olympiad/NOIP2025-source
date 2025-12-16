#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int nmax=1e5+10;
ll n,m,ans;
int x[nmax],y[nmax],z[nmax];
int k;
ll cnta,cntb,a;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m ;
    k=1;
    for(int i=1;i<=n;i++){
        cin >> x[i] >> y[i] ;
        int aa=x[i]-x[k];
        int bb=y[i]-y[k];
        if((aa+bb)<0)k=i;
    }
    ll left;
    ll need=0;
    a=x[k]+y[k];
    int cc=0;
    for(int i=1;i<=n;i++){
        if(i!=k){
            cc++;
            z[cc]=x[i];
        }
    }
    sort(z+1,z+cc+1);
    ans=0;
    for(int i=0;i<n;i++){
        if(i!=0)need+=z[i];
        left=m-need;
        if(left<0)break;
        cnta=left/a;
        left=left%a;
        cnta*=2;
        if(left>=x[k])cnta++;
        if((cnta+i)>=ans)ans=cnta+i;
    }
    cout << ans ;
    return 0;
}
