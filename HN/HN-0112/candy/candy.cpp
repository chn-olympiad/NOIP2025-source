#include <bits/stdc++.h>
#define MAXN 100003
using namespace std;
int n; long long m;
long long mn1=0x3f3f3f3f;
int a[MAXN];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int val=0,xx=0,yy=0;
    for (int i=1;i<=n;i++){
        int x,y; cin>>x>>y; a[i]=x;
        if ((long long)(x+y)<mn1){
            val=x; xx=x; yy=y;
            mn1=(long long)(x+y);
        }
    }
    long long ans=(m/mn1)*2; long long rest=m%mn1,cnt=(m/mn1)*2;
    long long fans=ans;
    sort(a+1,a+1+n);
    // for (int i=1;i<=n;i++) cerr<<a[i]<<' ';
    // cerr<<'\n';
    bool flag=0;
    for (int i=1;i<=n;i++){
        if (a[i]==val&&!flag) {flag=1; continue;}
        while (rest<a[i]){
            if (cnt>=1){
                if (cnt%2==0){
                    rest+=yy; ans--;
                } else {
                    rest+=xx; ans--;
                }
                cnt--;
            } else {
                break;
            }
        }
        if (rest>=a[i]) {rest-=a[i]; ans++; fans=max(fans,ans);}
    }
    cout<<fans<<'\n';
    return 0;
}