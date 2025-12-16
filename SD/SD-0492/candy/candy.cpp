#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1e5+10;
int n;
long long m;
int x[N],y[N];

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    long long min2=2e18+10;
    for(int i=1;i<=n;i++){
        cin >> x[i] >> y[i];
        min2 = min(min2,(long long)x[i]+y[i]);
    }

    int sx[N];
    for(int i=1;i<=n;i++) sx[i] = x[i];
    sort(sx+1,sx+n+1);

    long long pre[N];
    pre[0]=0;
    for(int i=1;i<=n;i++) pre[i] = pre[i-1]+sx[i];

    long long ans=0;
    for(long long g=0; g*min2<=m; g++){
        long long rem = m - g*min2;
        long long candy = g*2;

        int l=0,r=n;
        while(l<r){
            int mid=(l+r+1)/2;
            if(pre[mid]<=rem) l=mid;
            else r=mid-1;
        }

        candy += l;
        if(candy>ans) ans=candy;
    }

    cout << ans << endl;
    return 0;
}

