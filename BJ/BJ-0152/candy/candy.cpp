#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e5+3;

struct cab{

    long long x,y,sum;
};

long long n;
long long m;
long long ans = 0;
cab a[MAX];

bool cmp(cab &a, cab &b){

    if(a.sum!=b.sum) return a.sum<b.sum;
    else return a.x<b.x;
}

int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;

    for(long long i = 1;i<=n;i++){

        cin>>a[i].x>>a[i].y;
        a[i].sum = a[i].x+a[i].y;
    }


    sort(a+1,a+1+n,cmp);

    //for(long long i = 1;i<=n;i++){

    //    cout<<a[i].x<<" "<<a[i].y<<' '<<a[i].sum<<'\n';
    //}

    ans = m/a[1].sum*2;

    int r = m%a[1].sum;

    if(r>=a[1].x) ans++;

    cout<<ans;


    return 0;
}