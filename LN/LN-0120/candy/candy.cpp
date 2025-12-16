#include <iostream>
#include<algorithm>
#include<climits>
using namespace std;
#define int long long
const int N=1e5+9;
//const int N=1005;
struct node {
    int x,y,tot;
} a[N];
int n,m;
bool cmp(node x,node y) {
    return x.tot<y.tot;
}
bool cmp1(node x,node y) {
    return x.x<y.x;
}
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0; i<n; i++) {
        cin>>a[i].x>>a[i].y;
        a[i].tot=a[i].x+a[i].y;
    }
    if(n==1) {
        int t=m/(a[0].tot);//buy n
        m%=(a[0].tot);
        if(t%2==0) {
            if( m<a[0].x ) {
                cout<<t*2<<endl;
            } else {
                cout<<(t*2+1)<<endl;
            }
        } else {
            if( m<a[0].y ) {
                cout<<t*2<<endl;
            } else {
                cout<<(t*2+1)<<endl;
            }
        }
        return 0;
    }

    //spc for t1
    sort(a,a+n,cmp);//tan xin

    int ans=m/a[0].tot;
    ans*=2;
    int x=a[0].x,y=a[0].y;
    m%=a[0].tot;
    if(n==2) {
        if(m<a[1].x ) {
            cout<<ans<<endl;
        } else {
            cout<<ans+1<<endl;
        }
        return 0;
    }
    sort(a,a+n,cmp1);
    int ta=INT_MIN;
    for(int i=0; i<ans; i++) {
        int sum=0,l=0,r=0;
        if(i%2==0){ l=r=i/2; }
        else{ l=i/2,r=i/2+1; }
        int j=0;
        while(sum+a[j].x<=( m+x*l+r*y ) && j<n ) {//del 2
            sum+=a[j].x;
            j++;
        }
        int t=ans-i+j;
        if(t>ta){ ta=t; }
    }

        cout<<max(ans,ta)<<endl;
        fclose(stdin);
        fclose(stdout);
        return 0;
    }
