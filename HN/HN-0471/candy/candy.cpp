#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,sum=2e9,s[2],w,sumi;
long long m,ans;
struct node{
    int x,y;
}e[N];
int cmp(node a,node b) {
    if (a.x==b.x) {
        return a.y>b.y;
    } else {
        return a.x<b.x;
    }
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >>n>>m;
    for (int i=1;i<=n;i++) {
        cin >>e[i].x>>e[i].y;
        if (sum>e[i].x+e[i].y) sum=e[i].x+e[i].y,s[0]=e[i].x,s[1]=e[i].y,sumi=i;
    }
    e[sumi].x=1e9+1;
    if (m-m/sum*sum>s[0]) w=0,ans=m/sum*2+1,m=m-m/sum*sum-s[0];
    else w=1,ans=m/sum*2,m=m-m/sum*sum;
    sort(e+1,e+n+1,cmp);
    int i=2;
    for (;i<n&&e[i].x+e[i-1].x<sum;i+=2) {
        m+=sum-e[i].x-e[i-1].x;
    }
    if (e[i-1].x<s[w]) {
        m+=s[w]-e[i-1].x;
        w^=1;
    } else i--;
    ans+=m/sum*2;
    m-=m/sum*sum;
    if (w==1) {
        for (int j=i;j<n&&e[j].x<s[1]&&m>e[j].x;j++) {
            ans++;
            m-=e[j].x;
        }
    }
    if (m>s[w]) ans++;
    cout <<ans<<"\n";
    return 0;
}
// g++ candy.cpp -o candy -stdc++14