#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=1e5+5;
int a[N],b[N];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i]=x+y;
        b[i]=x;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    int maxx=0;
    for(int i=0;i<=n;i++){
        m-=b[i];
        if(m<0) break;
        maxx=max(maxx,m/a[1]*2+i);
    }
    cout<<maxx;
    return 0;
}
