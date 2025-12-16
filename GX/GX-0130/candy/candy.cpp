#include <bits/stdc++.h>
#define MAN 11451400
#define INF 1e18
#define ll long long
using namespace std;
double m;
ll n,tmp;
double minn=INF;
struct candy{
    double x,y;
    bool flag=0;
    double aver;
}a[MAN];
bool cmp(candy a,candy b){
    return a.aver<b.aver;
}
bool cmpx(candy a,candy b){
    return a.x<b.x;
}
ll ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].aver=(a[i].x+a[i].y)/2;
        minn=min(minn,a[i].aver);
    }sort(a+1,a+1+n,cmpx);
    for(int i=1;i<=n;i++){
        if(a[i].x<=minn&&m>=a[i].x){
            tmp++;
            m-=a[i].x;
            a[i].flag=1;
        }
    }
    if(m>0){
        sort(a+1,a+1+n,cmp);
        if(a[1].flag==1){
            a[1].flag=0;
            m+=a[1].x;
            ans--;
        }
        if(m>=a[1].x){
            ans+=(m/a[1].aver);
            m-=ans*a[1].aver;
        }
    }
    cout<<ans+tmp<<"\n";
    return 0;
}
