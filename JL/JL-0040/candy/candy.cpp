#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int x[MAXN],y[MAXN];
struct candy{
    int x,y,sum;
    bool flag;
}a[MAXN];
bool cmp1(candy i,candy j) {
    return i.sum<j.sum;
}
bool cmp2(candy i,candy j) {
    return i.x<j.x;
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    long long m;
    cin>>n>>m;
    for (int i=1;i<=n;i++) {
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
        a[i].flag=false;
    }
    sort(a+1,a+1+n,cmp1);
    int ans=0;
    long long res=m;
    for (int i=1;i<=n;i++) {
        while (res>=a[i].sum) ans+=2,res-=a[i].sum;
        if (res<a[i].sum) break;
    }
    int tmpres=res,tmpans=ans,tmp=a[1].sum;
    sort(a+1,a+1+n,cmp2);
    for (int i=1;i<=n;i++) {
        if (res>=a[i].x) ans++,res-=a[i].x;
        else break;
    }
    for (int k=1;ans-k*2>0;k++) {
        int nres=tmpres+k*tmp,nans=tmpans-k*2;
        for (int i=1;i<=n;i++) {
            if (nres>=a[i].x) nans++,nres-=a[i].x;
            else break;
        }
        ans=max(ans,nans);
    }
    cout<<ans;
    return 0;
}