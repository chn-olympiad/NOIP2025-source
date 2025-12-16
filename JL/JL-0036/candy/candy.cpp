#include<bits/stdc++.h>
using namespace std;
const int maxn=100005;
long long cx[maxn],cy[maxn];
long long n,m,miner=1000000005,pos,p;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for (int i=1;i<=n;i++) {
        scanf("%lld %lld",&cx[i],&cy[i]);
        if (cx[i]+cy[i]<miner) {
            p=i;
            miner=cx[i]+cy[i];
        }
    }
    long long num=0;
    long long x=cx[p],y=cy[p];
    sort(&cx[1],&cx[1]+n);
    pos=1;
    while (cx[pos]<=m and cx[pos]<=miner/2 and pos<=n) {
        num+=1;
        m-=cx[pos];
        pos++;
    }
    num+=(m/miner)*2;
    m-=miner*(m/miner);
    if (x<=cx[pos] and y<=m) {
        num+=1;
        m-=y;
    }
    if (m>=cx[pos]) {
        m-=cx[pos];
        num++;
    }
    cout<<num;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
