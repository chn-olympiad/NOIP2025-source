#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m,ans,tmp,sum;
struct T{
    int x,y;
    bool operator<(const T&b)const{
        return x<b.x;
    }
}a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].x+=a[i].y;
    }
    sort(a+1,a+n+1);
    tmp=a[1].x;
    for(int i=1;i<=n;i++)
        a[i].x-=a[i].y;
    sort(a+1,a+n+1);
    ans=max(ans,sum+m/tmp*2);
    for(int i=1;i<=n;i++){
        if(m-a[i].x<0)break;
        m-=a[i].x;
        sum++;
        ans=max(ans,sum+m/tmp*2);
    }
    cout<<ans<<'\n';
    return 0;
}