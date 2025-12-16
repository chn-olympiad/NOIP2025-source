#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9;
int a[N],b[N];
int n,m;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        int x,y;
        cin>>x>>y;
        a[i]=x;
        b[i]=x+y;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    int i=1;
    int ans=0;
    while(m>=0){
        if(a[i]*2>=b[1]) break;
        m-=a[i];
        ans++;
        i++;
    }
    ans=ans+(m/b[1])*2;
    m%=b[1];
    if(a[i-1]+m>=b[1]){
        i--;
        ans++;
        m=m+a[i]-b[1];
    }
    while(m>=0){
        if(m<a[i]) break;
        m-=a[i];
        ans++;
        i++;
    }
    cout<<ans;
}
